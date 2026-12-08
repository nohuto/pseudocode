/*
 * XREFs of EditionUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?SessionInitialize@DesktopRecalc@@YAXXZ
 */

__int64 __fastcall EditionUserInitialize(DesktopRecalc *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 result; // rax

  DesktopRecalc::SessionInitialize(a1);
  result = W32GetUserSessionState(v2, v1);
  *(_DWORD *)(result + 65328) = -1;
  *(_DWORD *)(result + 65344) = -1;
  return result;
}
