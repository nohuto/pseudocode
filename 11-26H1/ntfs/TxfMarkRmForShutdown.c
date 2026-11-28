/*
 * XREFs of TxfMarkRmForShutdown @ 0x14003BF30
 * Callers:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfMarkRmForShutdown(__int64 a1)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx

  v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 1);
  if ( v2 == 2 )
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 2);
  if ( !v2 )
  {
    if ( !*(_QWORD *)(a1 + 96)
      && !*(_QWORD *)(a1 + 80)
      && !*(_QWORD *)(a1 + 312)
      && !*(_QWORD *)(a1 + 328)
      && !*(_QWORD *)(a1 + 344)
      && !*(_QWORD *)(a1 + 288)
      && !*(_QWORD *)(a1 + 280) )
    {
      return 0;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6256LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6432LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6440LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6256LL));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6256LL));
      --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6432LL);
      v3 = *(_QWORD *)(a1 + 16);
      if ( !*(_DWORD *)(v3 + 6432) )
        KeSetEvent((PRKEVENT)(v3 + 6440), 0, 0);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6256LL));
      return 0;
    }
  }
  return 1;
}
