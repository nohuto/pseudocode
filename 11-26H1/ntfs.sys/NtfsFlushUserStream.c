/*
 * XREFs of NtfsFlushUserStream
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushFcb
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsWriteUsnCloseRecord
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfFsctlCreateMiniversion
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfRollforwardUndo
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsFreeSnapshotsForFcb
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  BOOLEAN IsResourceAcquiredExclusiveLite; // r14
  __int64 v9; // rcx
  int i; // eax
  unsigned int v11; // eax
  void *v12; // rcx
  ULONG Flags; // edx
  __int64 v15; // rcx
  char v16; // r15
  __int64 j; // r14
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  char v22; // si
  __int64 v23; // rcx
  _ERESOURCE *v24; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-38h] BYREF

  IoStatus = 0LL;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x1000000u;
  }
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184)
                                                                                             + 104LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
    {
      if ( *(_WORD *)a2 == 1794 )
      {
        v9 = a2;
      }
      else
      {
        v9 = *(_QWORD *)(a2 + 184);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), 1u);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  }
  for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
  {
    v11 = i - 1;
    *(_DWORD *)(a1 + 296) = v11;
    v12 = *(void **)(a1 + 16LL * v11 + 312);
    if ( v12 )
    {
      CcUnpinData(v12);
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
    }
  }
  Flags = 1;
  if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 || (*(_BYTE *)(a2 + 6) & 0x10) == 0 )
  {
    Flags = 5;
  }
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), a3, a4, &IoStatus, Flags);
  if ( a5 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) &= ~0x1000000u;
  }
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || *(_QWORD *)(a1 + 152) == a1 + 152
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 192) + 2160LL))
      || (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL));
        }
        else
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a2 + 8));
        }
      }
    }
    else
    {
      v16 = 0;
      j = 0LL;
      if ( NtfsAcquireResourceExclusive(v15, *(_QWORD *)(a2 + 184), 0) )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      }
      else
      {
        v18 = *(_QWORD **)(a1 + 152);
        for ( j = (__int64)(v18 - 10); ; j = (__int64)(v18 - 10) )
        {
          v19 = *(_QWORD *)(a2 + 184);
          do
          {
            v20 = *(_QWORD *)(v19 + 328);
            if ( v20 && (v21 = *(_QWORD *)(v20 + 48)) != 0 )
            {
              v19 = *(_QWORD *)(v21 + 8);
            }
            else
            {
              v19 = 0LL;
            }
          }
          while ( v19 != j && v19 );
          if ( !v19 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(j + 96) + 656LL), 0);
            _InterlockedIncrement((volatile signed __int32 *)(j + 28));
            ExReleasePushLockEx(*(_QWORD *)(j + 96) + 656LL, 0LL);
            v22 = 1;
            NtfsReleaseFcbEx(a1, j, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, j, 0LL, 0);
            goto LABEL_48;
          }
          v18 = (_QWORD *)*v18;
          if ( v18 == (_QWORD *)(a1 + 152) )
          {
            break;
          }
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        j = 0LL;
      }
      v22 = 0;
LABEL_48:
      if ( v16 )
      {
        v23 = *(_QWORD *)(a2 + 184);
        if ( *(_WORD *)v23 == 1794 )
        {
          v24 = (_ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
        }
        else
        {
          v24 = *(_ERESOURCE **)(v23 + 8);
        }
        ExReleaseResourceLite(v24);
      }
      if ( v22 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(j + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(j + 28));
        ExReleasePushLockEx(*(_QWORD *)(j + 96) + 656LL, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  }
  return (unsigned int)IoStatus.Status;
}
