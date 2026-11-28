/*
 * XREFs of ExpressLinkEnableL0sL1State @ 0x14001AC4C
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

__int64 __fastcall ExpressLinkEnableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r13d
  struct _KEVENT *v4; // r15
  KSPIN_LOCK *v5; // rbp
  char v6; // r12
  char v7; // r14
  const wchar_t *v8; // r9
  int v9; // ecx
  __int64 v10; // rsi
  NTSTATUS v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 result; // rax
  KIRQL v17; // al
  int v18; // edx
  __int64 v19; // rbx
  __int64 v20; // rbp
  struct _IO_REMOVE_LOCK *v21; // rcx
  unsigned __int8 *v22; // r8
  int v23; // edx
  unsigned __int8 *v24; // rsi
  int Timeout; // [rsp+20h] [rbp-48h]
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+80h] [rbp+18h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( *(_DWORD *)a1 != 6 && *(_DWORD *)a1 != 4 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 200);
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 2520);
  SpinLock = (KSPIN_LOCK *)(a1 + 2520);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: try to enable L0s/L1", 27);
  v6 = 1;
  v7 = 1;
  if ( !*(_QWORD *)(v2 + 184) )
  {
    v6 = 0;
    Timeout = 53;
    v8 = L"No device on other end of the link, do not need ASPM";
    v9 = 1;
LABEL_11:
    v7 = 0;
    PciEtwLogWrite(v9, 1, (int *)v2, (unsigned __int64)v8, Timeout);
    goto LABEL_12;
  }
  if ( !*(_BYTE *)(a1 + 2528) || *(_BYTE *)(a1 + 2624) )
  {
    v6 = 0;
    PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM L0s is not supported by this device", 41);
  }
  if ( !*(_BYTE *)(a1 + 2529) || *(_BYTE *)(a1 + 2625) )
  {
    Timeout = 40;
    v8 = L"ASPM L1 is not supported by this device";
    v9 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v10 = *(_QWORD *)(v2 + 184);
  if ( v10 )
  {
    while ( v6 || v7 )
    {
      v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 176), 0LL, File, 1u, 0x20u);
      if ( v11 < 0 || (v12 = *(_QWORD *)(v10 + 216)) == 0 || (v13 = *(_QWORD *)(v12 + 72)) == 0 || !*(_BYTE *)(v13 + 32) )
      {
        v6 = 0;
        PciEtwLogWrite(0, 1, (int *)v10, (unsigned __int64)L"ASPM L0s is not supported by this device", 41);
      }
      if ( v11 >= 0 && (v14 = *(_QWORD *)(v10 + 216)) != 0 && (v15 = *(_QWORD *)(v14 + 72)) != 0 && *(_BYTE *)(v15 + 33)
        || (PciEtwLogWrite(0, 1, (int *)v10, (unsigned __int64)L"ASPM L1 is not supported by this device", 40),
            v7 = 0,
            v11 >= 0) )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 176), 0LL, 0x20u);
      }
      v10 = *(_QWORD *)(v10 + 152);
      if ( !v10 )
      {
        v4 = (struct _KEVENT *)(v2 + 200);
        v5 = (KSPIN_LOCK *)(a1 + 2520);
        goto LABEL_28;
      }
    }
    v4 = (struct _KEVENT *)(v2 + 200);
    goto LABEL_47;
  }
LABEL_28:
  if ( v6 || v7 )
  {
    KeReleaseSpinLock(v5, NewIrql);
    KeSetEvent(v4, 0, 0);
    KeLeaveCriticalRegion();
    result = ExpressLinkDisableL0sL1State(a1);
    if ( (int)result < 0 )
      return result;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    v17 = KeAcquireSpinLockRaiseToDpc(v5);
    v18 = 0;
    NewIrql = v17;
    if ( v6 )
    {
      v18 = 1;
      *(_BYTE *)(a1 + 2530) = 1;
    }
    if ( v7 )
    {
      v18 |= 2u;
      *(_BYTE *)(a1 + 2531) = 1;
    }
    if ( v18 )
    {
      *(_WORD *)(a1 + 2504) = *(_WORD *)(a1 + 2504) & 0xFFFC ^ ((unsigned __int8)v18 | (unsigned __int8)*(_WORD *)(a1 + 2504)) & 3;
      if ( v6 )
        PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: enable L0s on upstream end of the link", 45);
      if ( v7 )
        PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: enable L1 on upstream end of the link", 44);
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
    v19 = *(_QWORD *)(v2 + 184);
    if ( !v19 )
      goto LABEL_66;
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v19 + 176), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_64:
      v19 = *(_QWORD *)(v19 + 152);
      if ( !v19 )
      {
        v4 = (struct _KEVENT *)(v2 + 200);
        goto LABEL_66;
      }
    }
    v20 = *(_QWORD *)(v19 + 216);
    if ( !v20 || (v22 = *(unsigned __int8 **)(v20 + 72)) == 0LL )
    {
      v21 = (struct _IO_REMOVE_LOCK *)(v19 + 176);
LABEL_63:
      IoReleaseRemoveLockEx(v21, 0LL, 0x20u);
      goto LABEL_64;
    }
    v23 = 0;
    if ( v6 )
    {
      v23 = 1;
      v22[34] = 1;
    }
    if ( v7 )
    {
      v23 |= 2u;
      v22[35] = 1;
    }
    if ( v23 )
    {
      v24 = v22 + 8;
      *((_WORD *)v22 + 4) = *((_WORD *)v22 + 4) & 0xFFFC ^ ((unsigned __int8)v23 | (unsigned __int8)*((_WORD *)v22 + 4)) & 3;
      if ( v6 )
        PciEtwLogWrite(0, 1, (int *)v19, (unsigned __int64)L"ASPM: enable L0s on downstream end of the link", 47);
      if ( v7 )
        PciEtwLogWrite(0, 1, (int *)v19, (unsigned __int64)L"ASPM: enable L1 on downstream end of the link", 46);
      if ( v3 == 1 )
        goto LABEL_61;
      v3 = *(_DWORD *)(v2 + 388);
      if ( v3 == 1 )
      {
        PciBus_PowerReference(v2, 5);
LABEL_61:
        PciWriteDeviceConfig(*(_QWORD *)(v20 + 8), v24, *(unsigned __int8 *)(*(_QWORD *)(v20 + 8) + 64LL) + 16, 2u);
      }
    }
    v21 = (struct _IO_REMOVE_LOCK *)(v19 + 176);
    goto LABEL_63;
  }
LABEL_47:
  PciEtwLogWrite(1, 1, (int *)v2, (unsigned __int64)L"ASPM configuration is skipped due to requirement not met", 57);
LABEL_66:
  KeReleaseSpinLock(SpinLock, NewIrql);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
