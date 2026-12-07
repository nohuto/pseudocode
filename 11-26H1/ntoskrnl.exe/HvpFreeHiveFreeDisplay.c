/*
 * XREFs of HvpFreeHiveFreeDisplay
 * Callers:
 *     HvHiveCleanup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvpFreeHiveFreeDisplay(__int64 a1)
{
  __int64 i; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rcx

  for ( i = 0LL; i != 2; ++i )
  {
    result = 632 * i;
    v4 = 0LL;
    v5 = 632 * i + a1;
    do
    {
      v6 = *(_QWORD *)(632 * i + a1 + 24 * v4 + 328);
      if ( v6 )
      {
        result = guard_dispatch_icall_no_overrides(v6, *(unsigned int *)(v5 + 24 * v4 + 312));
        *(_DWORD *)(v5 + 24 * v4 + 320) = 0;
        *(_QWORD *)(v5 + 24 * v4 + 328) = 0LL;
        *(_DWORD *)(v5 + 24 * v4 + 312) = 0;
      }
      ++v4;
    }
    while ( v4 != 24 );
  }
  return result;
}
