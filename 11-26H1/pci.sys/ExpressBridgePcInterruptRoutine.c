/*
 * XREFs of ExpressBridgePcInterruptRoutine
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine
 *     ExpressRootPortInterruptRoutine
 * Callees:
 *     ExpressBridgeFindPcTriggeredDevice
 *     PciEtwLogWrite
 */

char __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int *PcTriggeredDevice; // rax
  bool v5; // zf
  __int64 **v8; // rdi
  __int64 **v9; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  PcTriggeredDevice = (int *)&retaddr;
  v5 = PcieDpcEnabled == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v5 && *(_WORD *)(a1 + 82) && *(_WORD *)(a1 + 84) )
  {
    v8 = (__int64 **)(a1 + 8);
    v9 = (__int64 **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 168LL) + 72LL) & 8) == 0
      && (PciSystemWideHackFlags & 0x80u) == 0LL )
    {
      LOBYTE(PcTriggeredDevice) = TestOscOverride;
      if ( (TestOscOverride & 8) == 0 )
      {
        return (char)PcTriggeredDevice;
      }
      v9 = (__int64 **)(a1 + 8);
    }
    LOBYTE(PcTriggeredDevice) = (PciSystemWideHackFlags & 0x80u) == 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(**v8 + 168) + 72LL) < 0
      || (PciSystemWideHackFlags & 0x80u) != 0LL
      || (LOBYTE(PcTriggeredDevice) = TestOscOverride, v8 = v9, (TestOscOverride & 0x80) != 0) )
    {
      if ( byte_140059960 )
      {
        PcTriggeredDevice = (int *)ExpressBridgeFindPcTriggeredDevice(**v8);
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
            _InterlockedOr64((volatile signed __int64 *)(**v8 + 1112), 0x1000000000uLL);
            _InterlockedOr((volatile signed __int32 *)(a1 + 2600), 8u);
            *(_QWORD *)(a1 + 2672) = PcTriggeredDevice;
            *a3 = 1;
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
