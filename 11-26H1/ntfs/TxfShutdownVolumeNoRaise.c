/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x14021FF58
 * Callers:
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 */

char __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, int a4)
{
  ULONGLONG v7; // rax
  int v8; // eax
  unsigned int v9; // eax
  void *v10; // rcx
  int v11; // eax
  unsigned int v12; // eax
  void *v13; // rcx
  ULONGLONG UnbiasedInterruptTime; // r14

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    NtfsReleaseVcb(a1, a2);
  }
  LOBYTE(v7) = TxfShutdownVolume(a1, a2, 0, a4, 0LL);
  if ( a3 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 296);
      if ( !v8 )
        break;
      v9 = v8 - 1;
      *(_DWORD *)(a1 + 296) = v9;
      v10 = *(void **)(a1 + 16LL * v9 + 312);
      if ( v10 )
      {
        CcUnpinData(v10);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    while ( 1 )
    {
      v11 = *(_DWORD *)(a1 + 296);
      if ( !v11 )
        break;
      v12 = v11 - 1;
      *(_DWORD *)(a1 + 296) = v12;
      v13 = *(void **)(a1 + 16LL * v12 + 312);
      if ( v13 )
      {
        CcUnpinData(v13);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    LOBYTE(v7) = ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1);
    if ( (_BYTE)v7 )
    {
      LODWORD(v7) = ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160));
      if ( (_DWORD)v7 == 1 )
      {
        *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
        v7 = KeQueryUnbiasedInterruptTime();
        *(_QWORD *)(a2 + 2272) = v7;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
  return v7;
}
