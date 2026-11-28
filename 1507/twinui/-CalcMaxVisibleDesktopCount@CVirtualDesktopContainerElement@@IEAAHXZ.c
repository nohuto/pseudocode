/*
 * XREFs of ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x1803A6A58
 * Callers:
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1803A6FC0 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x1803A79B0 (-NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount(CVirtualDesktopContainerElement *this)
{
  return (*((_DWORD *)this + 81) + *((_DWORD *)this + 14) - 2 * *((_DWORD *)this + 97) - *((_DWORD *)this + 12))
       / (unsigned int)(*((_DWORD *)this + 81)
                      + MulDiv(
                          *((_DWORD *)this + 80),
                          *((_DWORD *)this + 62) - *((_DWORD *)this + 60),
                          *((_DWORD *)this + 63) - *((_DWORD *)this + 61)));
}
