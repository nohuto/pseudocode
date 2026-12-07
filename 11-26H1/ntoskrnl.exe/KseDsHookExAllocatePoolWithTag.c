/*
 * XREFs of KseDsHookExAllocatePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventPoolAllocate
 */

__int64 __fastcall KseDsHookExAllocatePoolWithTag(__int64 a1, __int64 a2, int a3)
{
  int v4; // ebp
  __int64 v5; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = a1;
  v5 = guard_dispatch_icall_no_overrides(a1);
  KsepDsEventPoolAllocate(v5, retaddr, v4, a2, a3);
  return v5;
}
