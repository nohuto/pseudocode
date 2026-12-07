/*
 * XREFs of ExpressRootPortMessageRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortDisablePmeInterrupt
 *     PciEtwLogPmeEvent
 *     PciEtwLogWrite
 *     PciReadSlotConfig
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v4; // r12
  char v5; // r13
  __int64 **v6; // r14
  __int64 *v7; // rax
  char v8; // r15
  char v9; // si
  char v10; // al
  __int64 **v12; // rsi
  __int64 v13; // rax
  __int64 **v14; // rdx
  int *PcTriggeredDevice; // rdx
  char v16; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v17[15]; // [rsp+31h] [rbp-Fh] BYREF
  __int16 v18; // [rsp+88h] [rbp+48h] BYREF
  int v19; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v4 = 0;
  v17[0] = 0;
  v5 = 0;
  v16 = 0;
  if ( !PcieDpcEnabled || !*(_WORD *)(a2 + 82) || !*(_WORD *)(a2 + 84) )
  {
    goto LABEL_4;
  }
  v12 = (__int64 **)(a2 + 8);
  v13 = *(_QWORD *)(a2 + 8);
  v14 = (__int64 **)(a2 + 8);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v13 + 168LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0LL )
  {
    if ( (TestOscOverride & 8) == 0 )
    {
LABEL_4:
      v6 = (__int64 **)(a2 + 8);
      goto LABEL_5;
    }
    v14 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)(*(_QWORD *)(**v12 + 168) + 72LL) >= 0 && (PciSystemWideHackFlags & 0x80u) == 0LL )
  {
    v12 = v14;
    if ( (TestOscOverride & 0x80) == 0 )
    {
      goto LABEL_4;
    }
  }
  v6 = v12;
  if ( byte_140059960 )
  {
    PcTriggeredDevice = (int *)ExpressBridgeFindPcTriggeredDevice(**v12);
    if ( PcTriggeredDevice )
    {
      v4 = 1;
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
        _InterlockedOr64((volatile signed __int64 *)(**v12 + 1112), 0x1000000000uLL);
        _InterlockedOr((volatile signed __int32 *)(a2 + 2600), 8u);
        *(_QWORD *)(a2 + 2672) = PcTriggeredDevice;
        *(_QWORD *)(a2 + 2664) = a2;
        v5 = 1;
        ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a2 + 2640), &SpinLock);
      }
    }
  }
LABEL_5:
  ExpressRootPortAerInterruptRoutine(a2, v17, &v16);
  v7 = *v6;
  v8 = 0;
  v18 = 0;
  v19 = 0;
  if ( ((*(_DWORD *)(*(_QWORD *)(*v7 + 168) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0LL
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a2 + 3056) - *(_QWORD *)(a2 + 3048) < 0x20uLL )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**v6 + 136),
      *((_DWORD *)*v6 + 2),
      (unsigned __int8 *)&v18,
      *((unsigned __int8 *)*v6 + 929) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**v6 + 136),
      *((_DWORD *)*v6 + 2),
      (unsigned __int8 *)&v19,
      *((unsigned __int8 *)*v6 + 929) + 32,
      4u);
    if ( (v18 & 8) != 0 && (v19 & 0x10000) != 0 )
    {
      PciEtwLogPmeEvent(**v6, (__int64)&v19);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 2600), 0, 0) & 1) == 0 )
      {
        v8 = 1;
        *(_WORD *)(a2 + 2LL * (*(_DWORD *)(a2 + 3056) & 0x1F) + 2984) = v19;
        _InterlockedIncrement64((volatile signed __int64 *)(a2 + 3056));
        _InterlockedOr((volatile signed __int32 *)(a2 + 2600), 1u);
        ExpressRootPortDisablePmeInterrupt(a2);
      }
      ExpressRootPortAckPmeEvent(a2);
    }
  }
  v9 = 0;
  LOBYTE(v18) = 0;
  v10 = 0;
  LOBYTE(v19) = 0;
  if ( *(_BYTE *)(a2 + 2568) )
  {
    ExpressBridgeHotPlugInterruptRoutine(
      a2,
      *(_QWORD *)(a2 + 2576),
      (volatile signed __int32 *)(a2 + 2600),
      &v18,
      (__int64)&v19);
    v10 = v19;
    v9 = v18;
  }
  if ( v8 || v10 || v16 || v5 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 296LL) + 200LL), 0LL, (PVOID)a2);
    if ( v8 )
    {
      return 1;
    }
  }
  if ( v9 || v17[0] || v4 )
  {
    return 1;
  }
  return v2;
}
