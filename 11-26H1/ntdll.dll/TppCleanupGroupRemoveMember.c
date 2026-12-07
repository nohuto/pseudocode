/*
 * XREFs of TppCleanupGroupRemoveMember
 * Callers:
 *     TppCleanupGroupMemberDestroy
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall TppCleanupGroupRemoveMember(_QWORD *a1)
{
  __int64 *v2; // rbx
  _RTL_SRWLOCK *v3; // rsi
  __int64 *v4; // rax
  __int64 **v5; // rcx

  v2 = a1 + 5;
  if ( (__int64 *)*v2 != v2 )
  {
    v3 = (_RTL_SRWLOCK *)(a1[2] + 8LL);
    RtlAcquireSRWLockExclusive(v3);
    v4 = (__int64 *)*v2;
    if ( *(__int64 **)(*v2 + 8) != v2 || (v5 = (__int64 **)a1[6], *v5 != v2) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = (__int64)v5;
    RtlReleaseSRWLockExclusive(v3);
  }
}
