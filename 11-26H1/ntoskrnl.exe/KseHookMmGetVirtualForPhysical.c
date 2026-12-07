/*
 * XREFs of KseHookMmGetVirtualForPhysical
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KseHookMmGetVirtualForPhysical(__int64 a1)
{
  unsigned __int64 v1; // rdx

  v1 = __readcr3();
  if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == (v1 & 0xFFFFFFFFFFFFF000uLL) && (a1 & 3) != 0 )
  {
    a1 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  return guard_dispatch_icall_no_overrides(a1);
}
