/*
 * XREFs of TxfSeekNextRm @ 0x1401C1D40
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     TxfCheckpointTimerWork @ 0x1401C1DFC (TxfCheckpointTimerWork.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfSeekNextRm(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 v3; // rdi
  struct _FAST_MUTEX *v4; // rbp
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *i; // rcx
  __int64 result; // rax
  signed __int32 v8; // eax
  volatile signed __int32 *v9; // rdx

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 2);
  v4 = (struct _FAST_MUTEX *)(v3 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6256));
  v5 = (volatile signed __int32 *)(v3 + 5744);
  for ( i = *(volatile signed __int32 **)*a1; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == v5 )
    {
      *a1 = 0LL;
      goto LABEL_4;
    }
    *a1 = i;
    v8 = _InterlockedExchangeAdd(i + 16, 1u);
    v9 = *a1;
    if ( v8 + 1 > 1 )
      break;
    _InterlockedDecrement(v9 + 16);
  }
  _InterlockedIncrement(v9 + 16);
  _InterlockedIncrement(*a1 + 13);
  _InterlockedDecrement(*a1 + 16);
LABEL_4:
  ExReleaseFastMutexUnsafe(v4);
  _InterlockedDecrement(v1 + 13);
  result = (unsigned int)_InterlockedExchangeAdd(v1 + 16, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TxfDeleteTxfRmcb((PVOID)v1);
  return result;
}
