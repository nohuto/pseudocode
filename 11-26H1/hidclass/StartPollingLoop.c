/*
 * XREFs of StartPollingLoop @ 0x180025004
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall StartPollingLoop(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r12
  KSPIN_LOCK *v5; // rbp
  KIRQL v7; // bl

  v3 = *(unsigned int *)(a2 + 4);
  v5 = (KSPIN_LOCK *)(a2 + 232);
  if ( a3 )
  {
    *(_QWORD *)(a2 + 224) = a2 + 216;
    *(_QWORD *)(a2 + 216) = a2 + 216;
    KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 232));
    KeInitializeTimer((PKTIMER)(a2 + 88));
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v5);
  KeInitializeDpc(
    (PRKDPC)(a2 + 152),
    (PKDEFERRED_ROUTINE)HidpPolledTimerDpc,
    (PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v3) + 32LL));
  KeReleaseSpinLock(v5, v7);
  return KeSetTimer(
           (PKTIMER)(a2 + 88),
           (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(a2 + 80)) | 0xFFFFFFFF00000000uLL),
           (PKDPC)(a2 + 152));
}
