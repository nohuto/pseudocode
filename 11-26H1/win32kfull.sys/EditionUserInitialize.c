/*
 * XREFs of EditionUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?SessionInitialize@DesktopRecalc@@YAXXZ
 */

__int64 __fastcall EditionUserInitialize(DesktopRecalc *a1)
{
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 result; // rax

  DesktopRecalc::SessionInitialize(a1);
  result = W32GetUserSessionState(v2, v1, v3);
  *(_DWORD *)(result + 65328) = -1;
  *(_DWORD *)(result + 65344) = -1;
  return result;
}
