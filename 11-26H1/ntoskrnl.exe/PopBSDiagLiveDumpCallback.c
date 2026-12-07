/*
 * XREFs of PopBSDiagLiveDumpCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopBSDiagLiveDumpCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  return guard_dispatch_icall_no_overrides(a1, &GUID_PO_BLACK_SCREEN_DIAGNOSTIC_DATA, a8, *(unsigned int *)(a8 + 4));
}
