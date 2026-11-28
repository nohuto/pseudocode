/*
 * XREFs of ExpressRootPortMessageRoutine @ 0x14000D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortAckPmeEvent @ 0x140007D10 (ExpressRootPortAckPmeEvent.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x14000F560 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x14001A8D8 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciEtwLogPmeEvent @ 0x140023A40 (PciEtwLogPmeEvent.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x14003673C (ExpressBridgeFindPcTriggeredDevice.c)
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v5; // r12
  char v6; // r13
  _QWORD **v7; // r14
  unsigned __int8 *v8; // rax
  char v9; // r15
  char v10; // si
  char v11; // al
  _QWORD **v13; // rsi
  __int64 v14; // rax
  _QWORD **v15; // rdx
  int *PcTriggeredDevice; // rdx
  __int16 v17; // [rsp+88h] [rbp+48h] BYREF
  int v18; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(a3) = 0x80;
  if ( !WPP_MAIN_CB.DeviceLock.Header.LockNV || !*(_WORD *)(a2 + 82) || !*(_WORD *)(a2 + 84) )
    goto LABEL_4;
  v13 = (_QWORD **)(a2 + 8);
  v14 = *(_QWORD *)(a2 + 8);
  v15 = (_QWORD **)(a2 + 8);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v14 + 168LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0LL )
  {
    if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) == 0 )
    {
LABEL_4:
      v7 = (_QWORD **)(a2 + 8);
      goto LABEL_5;
    }
    v15 = (_QWORD **)(a2 + 8);
  }
  if ( *(_BYTE *)(*(_QWORD *)(**v13 + 168LL) + 72LL) >= 0 && (PciSystemWideHackFlags & 0x80u) == 0LL )
  {
    v13 = v15;
    if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) == 0 )
      goto LABEL_4;
  }
  v7 = v13;
  if ( byte_140059960 )
  {
    PcTriggeredDevice = (int *)ExpressBridgeFindPcTriggeredDevice(**v13, v15, a3);
    if ( PcTriggeredDevice )
    {
      v5 = 1;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 2600), 0, 0) & 8) != 0 )
      {
        PciEtwLogWrite(
          2,
          2,
          PcTriggeredDevice,
          (unsigned __int64)L"DPC failed: there is already an active DPC being handled",
          57);
      }
      else if ( _InterlockedExchange((volatile __int32 *)(a2 + 2656), 1) )
      {
        PciEtwLogWrite(2, 2, PcTriggeredDevice, (unsigned __int64)L"DPC failed: work item is busy", 30);
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)(**v13 + 1112LL), 0x1000000000uLL);
        _InterlockedOr((volatile signed __int32 *)(a2 + 2600), 8u);
        *(_QWORD *)(a2 + 2672) = PcTriggeredDevice;
        *(_QWORD *)(a2 + 2664) = a2;
        v6 = 1;
        ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a2 + 2640), &SpinLock);
      }
    }
  }
LABEL_5:
  ExpressRootPortAerInterruptRoutine(a2);
  v8 = (unsigned __int8 *)*v7;
  v9 = 0;
  v17 = 0;
  v18 = 0;
  if ( ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 168LL) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) != 0)
    && *(_QWORD *)(a2 + 3056) - *(_QWORD *)(a2 + 3048) < 0x20uLL )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**v7 + 136LL),
      *((unsigned int *)*v7 + 2),
      &v17,
      (unsigned int)*((unsigned __int8 *)*v7 + 929) + 28,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**v7 + 136LL),
      *((unsigned int *)*v7 + 2),
      &v18,
      (unsigned int)*((unsigned __int8 *)*v7 + 929) + 32,
      4);
    if ( (v17 & 8) != 0 && (v18 & 0x10000) != 0 )
    {
      PciEtwLogPmeEvent(**v7, &v18);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 2600), 0, 0) & 1) == 0 )
      {
        v9 = 1;
        *(_WORD *)(a2 + 2LL * (*(_DWORD *)(a2 + 3056) & 0x1F) + 2984) = v18;
        _InterlockedIncrement64((volatile signed __int64 *)(a2 + 3056));
        _InterlockedOr((volatile signed __int32 *)(a2 + 2600), 1u);
        ExpressRootPortDisablePmeInterrupt(a2);
      }
      ExpressRootPortAckPmeEvent(a2);
    }
  }
  v10 = 0;
  LOBYTE(v17) = 0;
  v11 = 0;
  LOBYTE(v18) = 0;
  if ( *(_BYTE *)(a2 + 2568) )
  {
    ExpressBridgeHotPlugInterruptRoutine(a2, *(_QWORD *)(a2 + 2576), a2 + 2600, (unsigned int)&v17, (__int64)&v18);
    v11 = v18;
    v10 = v17;
  }
  if ( v9 || v11 || v6 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 296LL) + 200LL), 0LL, (PVOID)a2);
    if ( v9 )
      return 1;
  }
  if ( v10 || v5 )
    return 1;
  return v3;
}
