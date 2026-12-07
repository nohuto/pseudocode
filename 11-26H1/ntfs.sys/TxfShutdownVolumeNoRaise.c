/*
 * XREFs of TxfShutdownVolumeNoRaise
 * Callers:
 *     NtfsShutdownVolume
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     TxfShutdownVolume
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // eax
  void *v9; // rcx
  int v10; // eax
  unsigned int v11; // eax
  void *v12; // rcx
  ULONGLONG UnbiasedInterruptTime; // r14

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    NtfsReleaseVcb(a1, a2);
  }
  TxfShutdownVolume(a1, a2, 0, a4, 0LL);
  if ( a3 )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(a1 + 296);
      if ( !v7 )
      {
        break;
      }
      v8 = v7 - 1;
      *(_DWORD *)(a1 + 296) = v8;
      v9 = *(void **)(a1 + 16LL * v8 + 312);
      if ( v9 )
      {
        CcUnpinData(v9);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    NtfsAcquireCheckpointSynchronization(a1, a2, 18LL);
    while ( 1 )
    {
      v10 = *(_DWORD *)(a1 + 296);
      if ( !v10 )
      {
        break;
      }
      v11 = v10 - 1;
      *(_DWORD *)(a1 + 296) = v11;
      v12 = *(void **)(a1 + 16LL * v11 + 312);
      if ( v12 )
      {
        CcUnpinData(v12);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1)
      && ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
    {
      *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
      *(_QWORD *)(a2 + 2272) = KeQueryUnbiasedInterruptTime();
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
}
