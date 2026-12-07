/*
 * XREFs of CmpGlobalUnlockKeyForWrite
 * Callers:
 *     CmpFreeSiloKeyLockEntry
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockKcbExclusive
 *     CmpUnlockGlobalKeyLockTracker
 *     CmpUnlockKcb
 */

void __fastcall CmpGlobalUnlockKeyForWrite(char *Entry, _QWORD *a2)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rcx

  _m_prefetchw(a2 + 2);
  v4 = a2[2];
  while ( v4 - 1 > 0 )
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64(a2 + 2, v4 - 1, v4);
    if ( v5 == v4 )
    {
      return;
    }
  }
  if ( v4 != 1 )
  {
    __fastfail(0xEu);
  }
  CmpLockKcbExclusive((__int64)Entry);
  CmpLockGlobalKeyLockTrackerExclusive(v7, v6, v8, v9);
  v10 = _InterlockedExchangeAdd64(a2 + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( v12 )
    {
      __fastfail(0xEu);
    }
    v13 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v14 = (_QWORD *)a2[1], (_QWORD *)*v14 != a2) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    CmpUnlockGlobalKeyLockTracker();
    *((_WORD *)Entry + 4) &= ~0x80u;
    CmpUnlockKcb(Entry);
    CmpDereferenceKeyControlBlock(a2[3]);
    CmpFreeTransientPoolWithTag(a2, 0x33374D43u);
  }
  else
  {
    CmpUnlockGlobalKeyLockTracker();
    CmpUnlockKcb(Entry);
  }
}
