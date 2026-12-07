/*
 * XREFs of xxxMNRecomputeBarIfNeeded
 * Callers:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     xxxGetMenuItemRect
 *     xxxHiliteMenuItem
 *     xxxMenuItemFromPoint
 *     xxxMNStartMenu
 * Callees:
 *     GetCaptionHeight
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     xxxMenuBarCompute
 */

__int64 *__fastcall xxxMNRecomputeBarIfNeeded(__int64 a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 *result; // rax
  unsigned int *v7; // r8
  int v8; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v10; // rax
  int WindowBordersForDpi; // ebx
  int CaptionHeight; // eax

  result = *(__int64 **)(**a2 + 40);
  if ( (*((_DWORD *)result + 10) & 0x80u) == 0 )
  {
    if ( *(_QWORD *)(**a2 + 80) != a1 || !*(_DWORD *)(**a2 + 64) || (result = *a2, !*(_DWORD *)(**a2 + 68)) )
    {
      v7 = *(unsigned int **)(a1 + 40);
      v8 = v7[72] & 0xF;
      if ( v8 == 3 )
      {
        WindowDpiLastNotify = (v7[72] >> 8) & 0x1FF;
      }
      else if ( (v7[58] & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
      }
      else if ( !v8
             && (v10 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 488LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v10 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) + 272LL);
      }
      WindowBordersForDpi = GetWindowBordersForDpi(v7[7], v7[6], (__int64)v7, a4, WindowDpiLastNotify);
      CaptionHeight = GetCaptionHeight(a1);
      return (__int64 *)xxxMenuBarCompute(
                          a2,
                          a1,
                          CaptionHeight + WindowBordersForDpi,
                          WindowBordersForDpi,
                          *(_DWORD *)(*(_QWORD *)(a1 + 40) + 96LL)
                        - *(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL)
                        - 2 * WindowBordersForDpi);
    }
  }
  return result;
}
