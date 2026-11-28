/*
 * XREFs of ExpressLinkEnableL0sState @ 0x140026F64
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x14009D9F0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14009FA80 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // r12d
  struct _KEVENT *v4; // r13
  __int64 v5; // rsi
  char v6; // bp
  NTSTATUS v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rbp
  __int16 v14; // ax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( *(_DWORD *)a1 != 4 && *(_DWORD *)a1 != 6 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 200);
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: try to enable L0s", 24);
  if ( !*(_BYTE *)(a1 + 2528) || *(_BYTE *)(a1 + 2624) || (v5 = *(_QWORD *)(v2 + 184)) == 0 )
  {
    if ( *(_QWORD *)(v2 + 184) )
      PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM L0s is not supported by this device", 41);
    else
      PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"No device on other end of the link, do not need ASPM", 53);
LABEL_34:
    PciEtwLogWrite(1, 1, (int *)v2, (unsigned __int64)L"ASPM configuration is skipped due to requirement not met", 57);
    goto LABEL_35;
  }
  v6 = 1;
  while ( v5 )
  {
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 176), 0LL, File, 1u, 0x20u);
    if ( v7 < 0 || (v8 = *(_QWORD *)(v5 + 216)) == 0 || (v9 = *(_QWORD *)(v8 + 72)) == 0 || !*(_BYTE *)(v9 + 32) )
    {
      PciEtwLogWrite(0, 1, (int *)v5, (unsigned __int64)L"ASPM L0s is not supported by this device", 41);
      v6 = 0;
      if ( v7 < 0 )
        goto LABEL_34;
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 176), 0LL, 0x20u);
    if ( !v6 )
      goto LABEL_34;
    v5 = *(_QWORD *)(v5 + 152);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2520), NewIrql);
  KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
  KeLeaveCriticalRegion();
  result = ExpressLinkDisableL0sL1State(a1);
  if ( (int)result >= 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
    if ( !*(_BYTE *)(a1 + 2530) )
    {
      *(_BYTE *)(a1 + 2530) = 1;
      *(_WORD *)(a1 + 2504) = *(_WORD *)(a1 + 2504) & 0xFFFC | 1;
      PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: enable L0s on upstream end of the link", 45);
      v3 = *(_DWORD *)(v2 + 388);
      if ( v3 == 1 )
      {
        PciBus_PowerReference(v2, 5);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2504),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
          2u);
      }
    }
    v11 = *(_QWORD *)(v2 + 184);
    if ( v11 )
    {
      while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 176), 0LL, File, 1u, 0x20u) < 0 )
      {
LABEL_29:
        v11 = *(_QWORD *)(v11 + 152);
        if ( !v11 )
        {
          v4 = (struct _KEVENT *)(v2 + 200);
          goto LABEL_35;
        }
      }
      v12 = *(_QWORD *)(v11 + 216);
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 72);
        if ( v13 )
        {
          if ( !*(_BYTE *)(v13 + 34) )
          {
            v14 = *(_WORD *)(a1 + 2504);
            *(_BYTE *)(a1 + 2530) = 1;
            *(_WORD *)(a1 + 2504) = v14 & 0xFFFC | 1;
            PciEtwLogWrite(0, 1, (int *)v11, (unsigned __int64)L"ASPM: enable L0s on downstream end of the link", 47);
            if ( v3 == 1 )
            {
LABEL_27:
              PciWriteDeviceConfig(
                *(_QWORD *)(v12 + 8),
                (unsigned __int8 *)(v13 + 8),
                *(unsigned __int8 *)(*(_QWORD *)(v12 + 8) + 64LL) + 16,
                2u);
              goto LABEL_28;
            }
            v3 = *(_DWORD *)(v2 + 388);
            if ( v3 == 1 )
            {
              PciBus_PowerReference(v2, 5);
              goto LABEL_27;
            }
          }
        }
      }
LABEL_28:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 176), 0LL, 0x20u);
      goto LABEL_29;
    }
LABEL_35:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2520), NewIrql);
    KeSetEvent(v4, 0, 0);
    KeLeaveCriticalRegion();
    if ( v3 == 1 )
      PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
    return 0LL;
  }
  return result;
}
