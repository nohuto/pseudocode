/*
 * XREFs of FsRtlPrivateResetLowestLockOffset
 * Callers:
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 * Callees:
 *     <none>
 */

__int64 __fastcall FsRtlPrivateResetLowestLockOffset(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 result; // rax

  v1 = a1[4];
  if ( v1 )
  {
    while ( *(_QWORD *)(v1 + 8) )
    {
      v1 = *(_QWORD *)(v1 + 8);
    }
    v3 = *(_QWORD *)(v1 - 24);
  }
  else
  {
    if ( !a1[5] )
    {
      result = -1LL;
      goto LABEL_7;
    }
    v3 = 0LL;
  }
  v4 = a1[5];
  if ( v4 )
  {
    while ( *(_QWORD *)(v4 + 8) )
    {
      v4 = *(_QWORD *)(v4 + 8);
    }
    if ( !v3 || (v5 = (__int64 *)(v3 + 8), *(_QWORD *)(v4 + 24) < (unsigned __int64)*v5) )
    {
      v5 = (__int64 *)(v4 + 24);
    }
  }
  else
  {
    v5 = (__int64 *)(v3 + 8);
  }
  result = *v5;
LABEL_7:
  *a1 = result;
  return result;
}
