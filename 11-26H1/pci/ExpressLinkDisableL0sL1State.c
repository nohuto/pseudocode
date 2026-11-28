/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x14001B1D8
 * Callers:
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 *     ExpressAspmStateOverrideCallback @ 0x14009D9F0 (ExpressAspmStateOverrideCallback.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressLinkPowerSchemeCallback @ 0x14009FA80 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r14d
  struct _KEVENT *v4; // rbp
  KSPIN_LOCK *v5; // r15
  KIRQL v6; // al
  __int64 v7; // rsi
  KIRQL v8; // r12
  __int64 v9; // r15
  unsigned __int8 *v10; // rbp
  __int16 v11; // ax
  KIRQL v13; // [rsp+60h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 8);
  if ( *(_DWORD *)a1 != 6 && *(_DWORD *)a1 != 4 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 200);
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  v5 = (KSPIN_LOCK *)(a1 + 2520);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  v7 = *(_QWORD *)(v2 + 184);
  v8 = v6;
  v13 = v6;
  if ( !v7 )
    goto LABEL_18;
  do
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, File, 1u, 0x20u) < 0 )
      goto LABEL_16;
    v9 = *(_QWORD *)(v7 + 216);
    if ( v9 )
    {
      v10 = *(unsigned __int8 **)(v9 + 72);
      if ( v10 )
      {
        if ( v10[34] )
          PciEtwLogWrite(0, 1, (int *)v7, (unsigned __int64)L"ASPM: disable L0s on downstream end of the link", 48);
        if ( v10[35] )
          PciEtwLogWrite(0, 1, (int *)v7, (unsigned __int64)L"ASPM: disable L1 on downstream end of the link", 47);
        v11 = *((_WORD *)v10 + 4) & 0xFFFC;
        *((_WORD *)v10 + 17) = 0;
        *((_WORD *)v10 + 4) = v11;
        if ( v3 == 1 )
          goto LABEL_14;
        v3 = *(_DWORD *)(v2 + 388);
        if ( v3 == 1 )
        {
          PciBus_PowerReference(v2, 5);
LABEL_14:
          PciWriteDeviceConfig(*(_QWORD *)(v9 + 8), v10 + 8, *(unsigned __int8 *)(*(_QWORD *)(v9 + 8) + 64LL) + 16, 2u);
        }
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 176), 0LL, 0x20u);
LABEL_16:
    v7 = *(_QWORD *)(v7 + 152);
  }
  while ( v7 );
  v8 = v13;
  v4 = (struct _KEVENT *)(v2 + 200);
  v5 = (KSPIN_LOCK *)(a1 + 2520);
LABEL_18:
  if ( *(_BYTE *)(a1 + 2530) )
    PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: disable L0s on upstream end of the link", 46);
  if ( *(_BYTE *)(a1 + 2531) )
    PciEtwLogWrite(0, 1, (int *)v2, (unsigned __int64)L"ASPM: disable L1 on upstream end of the link", 45);
  *(_WORD *)(a1 + 2530) = 0;
  *(_WORD *)(a1 + 2504) &= 0xFFFCu;
  if ( v3 == 1 )
  {
LABEL_25:
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2504),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 388);
    if ( v3 == 1 )
    {
      PciBus_PowerReference(v2, 5);
      goto LABEL_25;
    }
  }
  KeReleaseSpinLock(v5, v8);
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
