/*
 * XREFs of TxfSeekFirstRM @ 0x1401C1B20
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSeekFirstRM(__int64 a1, volatile signed __int32 **a2)
{
  struct _FAST_MUTEX *v2; // rsi
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *i; // rax
  signed __int32 v7; // ecx
  volatile signed __int32 *v8; // rdx

  v2 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  v5 = (volatile signed __int32 **)(a1 + 5744);
  for ( i = *v5; i != (volatile signed __int32 *)v5; i = *(volatile signed __int32 **)i )
  {
    *a2 = i;
    v7 = _InterlockedExchangeAdd(i + 16, 1u);
    v8 = *a2;
    if ( v7 + 1 > 1 )
    {
      _InterlockedIncrement(v8 + 16);
      _InterlockedIncrement(*a2 + 13);
      _InterlockedDecrement(*a2 + 16);
      goto LABEL_5;
    }
    _InterlockedDecrement(v8 + 16);
  }
  *a2 = 0LL;
LABEL_5:
  ExReleaseFastMutexUnsafe(v2);
}
