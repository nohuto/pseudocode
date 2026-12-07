/*
 * XREFs of ExpPoolMgrGetNextPoolCommon
 * Callers:
 *     ExpPoolMgrCompactPools
 *     ExpPoolMgrGetFirstPool
 *     ExpPoolMgrGetNextPool
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExpPoolMgrAcquirePoolListLockShared
 *     ExpPoolMgrReleasePoolListLockShared
 *     ExReleaseRundownProtection_0
 */

_QWORD *__fastcall ExpPoolMgrGetNextPoolCommon(__int64 a1, int a2, _EX_RUNDOWN_REF *a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v6; // rbp
  __int64 v7; // rdx
  _QWORD **v8; // r14
  _QWORD *Count; // rbx
  _QWORD *v10; // rdi

  v6 = 0LL;
  v7 = a2 + 2 * (a2 + 1LL);
  v8 = (_QWORD **)(a1 + 8 * v7);
  ExpPoolMgrAcquirePoolListLockShared(a1, v7, (__int64)a3, a4);
  if ( a3 )
  {
    Count = (_QWORD *)a3[4].Count;
  }
  else
  {
    Count = *v8;
  }
  while ( Count != v8 )
  {
    v6 = Count - 4;
    if ( *((_DWORD *)Count - 8) != -1347437123 )
    {
      __fastfail(5u);
    }
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Count - 1) )
    {
      break;
    }
    Count = (_QWORD *)*Count;
  }
  ExpPoolMgrReleasePoolListLockShared(a1);
  v10 = 0LL;
  if ( Count != v8 )
  {
    v10 = v6;
  }
  if ( a3 )
  {
    ExReleaseRundownProtection_0(a3 + 3);
  }
  return v10;
}
