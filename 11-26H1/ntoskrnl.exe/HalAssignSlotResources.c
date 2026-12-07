/*
 * XREFs of HalAssignSlotResources
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalAssignSlotResources(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  if ( a5 == 5 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, 5, a6, a7, a8);
  }
  else
  {
    return 3221225474LL;
  }
}
