/*
 * XREFs of ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _DrawIconEx
 * Callees:
 *     <none>
 */

char __fastcall ShouldVirtualizeIconCursorSize(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl

  v4 = 1;
  if ( *((_WORD *)a1 + 37) != 1 )
  {
    return *((_WORD *)a1 + 36) == *(_WORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 42540);
  }
  return v4;
}
