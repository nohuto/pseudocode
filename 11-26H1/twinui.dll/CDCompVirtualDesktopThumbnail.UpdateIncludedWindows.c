/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::UpdateIncludedWindows(
        CDCompVirtualDesktopThumbnail *this,
        HWND *a2,
        __int64 a3,
        HWND *a4)
{
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  updated = CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(
              (CDCompVirtualDesktopThumbnail *)((char *)this - 632),
              a2,
              a3,
              a4);
  v5 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2623LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
  }
  return v5;
}
