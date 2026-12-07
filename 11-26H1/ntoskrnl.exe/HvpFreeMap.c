/*
 * XREFs of HvpFreeMap
 * Callers:
 *     HvFreeHivePartial
 *     HvHiveCleanup
 *     HvpExpandMap
 *     HvpInitMap
 *     HvpShrinkMap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvpFreeMap(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  __int64 v7; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 1023;
    if ( a4 < 0x400 )
    {
      v4 = a4;
    }
    while ( a3 <= v4 )
    {
      v7 = *(_QWORD *)(a2 + 8LL * a3);
      if ( v7 )
      {
        result = guard_dispatch_icall_no_overrides(v7, 12288LL);
        *(_QWORD *)(a2 + 8LL * a3) = 0LL;
      }
      ++a3;
    }
  }
  return result;
}
