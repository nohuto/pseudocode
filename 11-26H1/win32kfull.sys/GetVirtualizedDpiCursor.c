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

struct tagCURSOR *__fastcall GetVirtualizedDpiCursor(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  struct tagCURSOR *result; // rax
  CCursorSizes *v9; // rbx
  UINT DpiForSystem; // eax
  int SizeForDpi; // ecx

  if ( ShouldVirtualizeIconCursorSize(a1, a2, a3, a4) )
  {
    v9 = *(CCursorSizes **)(W32GetUserSessionState(v6, v5, v7) + 37520);
    DpiForSystem = GetDpiForSystem();
    SizeForDpi = CCursorSizes::GetSizeForDpi(v9, DpiForSystem);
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
