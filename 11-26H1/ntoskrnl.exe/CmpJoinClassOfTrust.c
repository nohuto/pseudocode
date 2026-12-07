/*
 * XREFs of CmpJoinClassOfTrust
 * Callers:
 *     CmpLoadKeyCommon
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     CmpLockHiveListExclusive
 *     CmpPerformTrustClassAccessCheck
 *     CmpUnlockHiveList
 */

__int64 __fastcall CmpJoinClassOfTrust(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  _QWORD *v6; // rcx

  result = CmpPerformTrustClassAccessCheck(a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a2 + 4120) & 1) != 0 )
    {
      CmpLockHiveListExclusive();
      v6 = *(_QWORD **)(a2 + 4136);
      if ( *v6 != a2 + 4128 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 4136) = v6;
      *(_QWORD *)(a1 + 4128) = a2 + 4128;
      *v6 = a1 + 4128;
      *(_QWORD *)(a2 + 4136) = a1 + 4128;
      CmpUnlockHiveList();
    }
    else
    {
      *(_DWORD *)(a1 + 4120) &= ~1u;
    }
    return 0LL;
  }
  return result;
}
