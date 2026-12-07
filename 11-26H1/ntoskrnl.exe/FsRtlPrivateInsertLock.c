/*
 * XREFs of FsRtlPrivateInsertLock
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FsRtlPrivateInsertExclusiveLock
 *     FsRtlPrivateInsertSharedLock
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall FsRtlPrivateInsertLock(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v9; // rax

  if ( *((_BYTE *)a3 + 16) )
  {
    ++dword_140E11894;
    v9 = (__int64)RtlpInterlockedPopEntrySList(&FsRtlExclusiveLockLookasideList);
    if ( v9
      || (++dword_140E11898,
          (v9 = guard_dispatch_icall_no_overrides(
                  (unsigned int)dword_140E118A4,
                  (unsigned int)dword_140E118AC,
                  (unsigned int)dword_140E118A8)) != 0) )
    {
      v7 = v9 + 24;
      *(_OWORD *)(v9 + 24) = *a3;
      *(_OWORD *)(v9 + 40) = a3[1];
      *(_OWORD *)(v9 + 56) = a3[2];
      FsRtlPrivateInsertExclusiveLock((__int64)(a1 + 3), (_RTL_SPLAY_LINKS *)v9);
      goto LABEL_5;
    }
    return 0;
  }
  ++dword_140E11914;
  v6 = (__int64)RtlpInterlockedPopEntrySList(&FsRtlSharedLockLookasideList);
  if ( !v6 )
  {
    ++dword_140E11918;
    v6 = guard_dispatch_icall_no_overrides(
           (unsigned int)dword_140E11924,
           (unsigned int)dword_140E1192C,
           (unsigned int)dword_140E11928);
    if ( !v6 )
    {
      return 0;
    }
  }
  v7 = v6 + 8;
  *(_OWORD *)(v6 + 8) = *a3;
  *(_OWORD *)(v6 + 24) = a3[1];
  *(_OWORD *)(v6 + 40) = a3[2];
  if ( !FsRtlPrivateInsertSharedLock((__int64)(a1 + 3), (_QWORD *)v6) )
  {
    ++dword_140E1191C;
    if ( LOWORD(FsRtlSharedLockLookasideList.Alignment) >= (unsigned __int16)word_140E11910 )
    {
      ++dword_140E11920;
      guard_dispatch_icall_no_overrides(v6);
      return 0;
    }
    RtlpInterlockedPushEntrySList(&FsRtlSharedLockLookasideList, (PSLIST_ENTRY)v6);
    return 0;
  }
LABEL_5:
  *(_QWORD *)(a2 + 120) = v7;
  if ( *(_QWORD *)a3 < *a1 )
  {
    *a1 = *(_QWORD *)a3;
  }
  return 1;
}
