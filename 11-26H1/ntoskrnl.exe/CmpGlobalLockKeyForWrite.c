/*
 * XREFs of CmpGlobalLockKeyForWrite
 * Callers:
 *     CmLockKeyForWrite
 * Callees:
 *     CmpCreateGlobalKeyLockEntry
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockGlobalKeyLockTrackerShared
 *     CmpUnlockGlobalKeyLockTracker
 */

__int64 __fastcall CmpGlobalLockKeyForWrite(__int64 a1, __int64 *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 i; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9

  CmpLockGlobalKeyLockTrackerShared(a1, (__int64)a2, a3, a4);
  for ( i = qword_140EFA448; (__int64 *)i != &qword_140EFA448; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 24) == a1 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(i + 16)) <= 1 )
      {
        __fastfail(0xEu);
      }
LABEL_6:
      *a2 = i;
      CmpUnlockGlobalKeyLockTracker();
      return 0LL;
    }
  }
  CmpUnlockGlobalKeyLockTracker();
  i = (__int64)CmpCreateGlobalKeyLockEntry((volatile signed __int64 *)a1);
  if ( i )
  {
    *(_WORD *)(a1 + 8) |= 0x80u;
    CmpLockGlobalKeyLockTrackerExclusive(v10, v9, v11, v12);
    v8 = (__int64 *)qword_140EFA450;
    if ( *(__int64 **)qword_140EFA450 != &qword_140EFA448 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = &qword_140EFA448;
    *(_QWORD *)(i + 8) = v8;
    *v8 = i;
    qword_140EFA450 = i;
    goto LABEL_6;
  }
  return 3221225626LL;
}
