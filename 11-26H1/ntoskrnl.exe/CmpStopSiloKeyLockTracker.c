/*
 * XREFs of CmpStopSiloKeyLockTracker
 * Callers:
 *     CmpFreeSiloContextCallback
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     CmpFreeSiloKeyLockEntry
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpUnlockSiloKeyLockTracker
 *     KsepCacheLock
 */

void __fastcall CmpStopSiloKeyLockTracker(ULONG_PTR BugCheckParameter2)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-10h] BYREF

  v7 = 0LL;
  KsepCacheLock((struct _KTHREAD *)BugCheckParameter2);
  v2 = (_QWORD *)(BugCheckParameter2 + 16);
  *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFFC | 2;
  v3 = *(_QWORD *)(BugCheckParameter2 + 16);
  *((_QWORD *)&v7 + 1) = &v7;
  *(_QWORD *)&v7 = &v7;
  if ( v3 != BugCheckParameter2 + 16 )
  {
    v4 = *(_QWORD **)(BugCheckParameter2 + 24);
    *(_QWORD *)&v7 = v3;
    *((_QWORD *)&v7 + 1) = v4;
    *(_QWORD *)(v3 + 8) = &v7;
    *v4 = &v7;
    *(_QWORD *)(BugCheckParameter2 + 24) = v2;
    *v2 = v2;
  }
  CmpUnlockSiloKeyLockTracker((signed __int64 *)BugCheckParameter2);
  if ( (__int128 *)v7 != &v7 )
  {
    CmpLockRegistry();
    while ( 1 )
    {
      v5 = (__int128 *)v7;
      if ( *(__int128 **)(v7 + 8) != &v7 || (v6 = *(_QWORD *)v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL) != (_QWORD)v7) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v7 = *(_QWORD *)v7;
      *(_QWORD *)(v6 + 8) = &v7;
      if ( v5 == &v7 )
      {
        break;
      }
      CmpFreeSiloKeyLockEntry((__int64)v5);
    }
    CmpUnlockRegistry();
  }
}
