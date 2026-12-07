/*
 * XREFs of ExpPoolMgrUnregisterPool
 * Callers:
 *     ExpPoolDestroy
 * Callees:
 *     ExpPoolMgrAcquirePoolListLockExclusive
 *     ExpPoolMgrReleasePoolListLockExclusive
 */

void __fastcall ExpPoolMgrUnregisterPool(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // rax

  v6 = 3LL * *(unsigned __int8 *)(a2 + 9);
  ExpPoolMgrAcquirePoolListLockExclusive(a1, a2, a3, a4);
  v7 = 0LL;
  v8 = a2 + 32;
  v9 = *(_QWORD *)(a2 + 32);
  v10 = v9 - 32;
  if ( v9 == a1 + 16 + 8 * v6 )
  {
    v10 = 0LL;
  }
  do
  {
    if ( *(_QWORD *)(a1 + 8 * v7 + 112) == a2 )
    {
      *(_QWORD *)(a1 + 8 * v7 + 112) = v10;
    }
    ++v7;
  }
  while ( v7 != 3 );
  --*(_DWORD *)(a1 + 8 * v6 + 32);
  v11 = *(_QWORD *)v8;
  if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v12 = *(_QWORD **)(a2 + 40), *v12 != v8) )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  *(_QWORD *)(v11 + 8) = v12;
  *(_QWORD *)v8 = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  ExpPoolMgrReleasePoolListLockExclusive(a1);
}
