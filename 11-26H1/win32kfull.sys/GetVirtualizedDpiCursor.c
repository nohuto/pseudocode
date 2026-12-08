/*
 * XREFs of ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     NtUserDrawIconEx
 *     NtUserGetCursorFrameInfo
 *     NtUserGetIconInfo
 *     NtUserGetIconSize
 * Callees:
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     GetDpiForSystem
 */

struct tagCURSOR *__fastcall GetVirtualizedDpiCursor(struct tagCURSOR *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagCURSOR *result; // rax
  CCursorSizes *v6; // rbx
  UINT DpiForSystem; // eax
  int SizeForDpi; // ecx

  if ( ShouldVirtualizeIconCursorSize(a1, a2) )
  {
    v6 = *(CCursorSizes **)(W32GetUserSessionState(v4, v3) + 37520);
    DpiForSystem = GetDpiForSystem();
    SizeForDpi = CCursorSizes::GetSizeForDpi(v6, DpiForSystem);
    for ( result = (struct tagCURSOR *)*((_QWORD *)a1 + 6); result; result = (struct tagCURSOR *)*((_QWORD *)result + 5) )
    {
      if ( *((_DWORD *)result + 19) == SizeForDpi )
      {
        return result;
      }
    }
  }
  return a1;
}
