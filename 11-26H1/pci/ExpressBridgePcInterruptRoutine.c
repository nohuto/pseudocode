/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x14000E2D4
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x14000E1D0 (ExpressRootPortInterruptRoutine.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x140036A90 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14003673C (ExpressBridgeFindPcTriggeredDevice.c)
 */

char __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int *PcTriggeredDevice; // rax
  _BYTE *v4; // r14
  bool v5; // zf
  _QWORD **v8; // rdi
  _QWORD **v9; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  PcTriggeredDevice = (int *)&retaddr;
  v4 = a3;
  v5 = WPP_MAIN_CB.DeviceLock.Header.LockNV == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v5 && *(_WORD *)(a1 + 82) && *(_WORD *)(a1 + 84) )
  {
    v8 = (_QWORD **)(a1 + 8);
    LOBYTE(a3) = 0x80;
    v9 = (_QWORD **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) == 0
      && (PciSystemWideHackFlags & 0x80u) == 0LL )
    {
      LOBYTE(PcTriggeredDevice) = WPP_MAIN_CB.Dpc.DeferredContext;
      if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) == 0 )
        return (char)PcTriggeredDevice;
      v9 = (_QWORD **)(a1 + 8);
    }
    LOBYTE(PcTriggeredDevice) = (PciSystemWideHackFlags & 0x80u) == 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(**v8 + 168LL) + 72LL) < 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (LOBYTE(PcTriggeredDevice) = WPP_MAIN_CB.Dpc.DeferredContext,
          v8 = v9,
          ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0) )
    {
      if ( byte_140059960 )
      {
        PcTriggeredDevice = (int *)ExpressBridgeFindPcTriggeredDevice(**v8, v9, a3);
        if ( PcTriggeredDevice )
        {
          *a2 = 1;
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2600), 0, 0) & 8) != 0 )
          {
            LOBYTE(PcTriggeredDevice) = PciEtwLogWrite(
                                          2,
                                          2,
                                          PcTriggeredDevice,
                                          (unsigned __int64)L"DPC failed: there is already an active DPC being handled",
                                          57);
          }
          else if ( _InterlockedExchange((volatile __int32 *)(a1 + 2656), 1) )
          {
            LOBYTE(PcTriggeredDevice) = PciEtwLogWrite(
                                          2,
                                          2,
                                          PcTriggeredDevice,
                                          (unsigned __int64)L"DPC failed: work item is busy",
                                          30);
          }
          else
          {
            _InterlockedOr64((volatile signed __int64 *)(**v8 + 1112LL), 0x1000000000uLL);
            _InterlockedOr((volatile signed __int32 *)(a1 + 2600), 8u);
            *(_QWORD *)(a1 + 2672) = PcTriggeredDevice;
            *v4 = 1;
            *(_QWORD *)(a1 + 2664) = a1;
            LOBYTE(PcTriggeredDevice) = (unsigned __int8)ExInterlockedInsertTailList(
                                                           &ExpressPcWorkQueue,
                                                           (PLIST_ENTRY)(a1 + 2640),
                                                           &SpinLock);
          }
        }
      }
    }
  }
  return (char)PcTriggeredDevice;
}
