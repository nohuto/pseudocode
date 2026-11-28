/*
 * XREFs of ExpressBridgeEnableCommonClockConfiguration @ 0x14001C4DC
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     ExpressBridgeRetrainLink @ 0x140007934 (ExpressBridgeRetrainLink.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeEnableCommonClockConfiguration(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  KIRQL v4; // r14
  __int64 i; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = **(_QWORD **)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 2496);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  if ( v3 && (*(_WORD *)(a1 + 2512) & 0x1000) != 0 && (*(_WORD *)(v3 + 16) & 0x1000) != 0 )
  {
    *(_WORD *)(a1 + 2504) |= 0x40u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2504),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    for ( i = *(_QWORD *)(v2 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      v6 = *(_QWORD *)(i + 216);
      if ( !v6 )
        goto LABEL_10;
      v7 = *(_QWORD *)(v6 + 72);
      if ( !v7 )
        goto LABEL_10;
      *(_WORD *)(v7 + 8) |= 0x40u;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
        (unsigned __int8 *)(v7 + 8),
        *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(i + 216) + 8LL) + 64LL) + 16,
        2u);
    }
    ExpressBridgeRetrainLink(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2520), v4);
    KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
    KeLeaveCriticalRegion();
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 2508),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 12,
      4u);
    return 0LL;
  }
  else
  {
LABEL_10:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2520), v4);
    KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
    KeLeaveCriticalRegion();
    return 3221225659LL;
  }
}
