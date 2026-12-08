/*
 * XREFs of IoDiskIoAttributionQuery
 * Callers:
 *     IoGetIoRateControl
 *     IopIoRateStartRateControl
 *     PspQueryJobIoAttribution
 * Callees:
 *     IopRecordIoAttribution
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall IoDiskIoAttributionQuery(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  ULONG64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  v10[0] = 1;
  v10[1] = 512;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = 0LL;
  v12[0] = KeQueryUnbiasedInterruptTimePrecise(v12);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  IopRecordIoAttribution((unsigned __int64 *)a1, (IO_ATTRIBUTION_INFORMATION *)v10, 3);
  v6 = *(_OWORD *)(a1 + 104);
  *a2 = *(_OWORD *)(a1 + 88);
  v7 = *(_OWORD *)(a1 + 128);
  a2[1] = v6;
  v8 = *(_OWORD *)(a1 + 144);
  *a3 = v7;
  a3[1] = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
