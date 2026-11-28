/*
 * XREFs of ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1803A6F10
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x1803A6AB8 (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

_DWORD *__fastcall CVirtualDesktopContainerElement::GetTotalRect(__int64 a1, _DWORD *a2)
{
  int v3; // edi

  v3 = *(_DWORD *)(a1 - 156) - *(_DWORD *)(a1 - 164);
  a2[2] = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(
            (CVirtualDesktopContainerElement *)(a1 - 216),
            *(_DWORD *)(a1 + 576));
  *a2 = 0;
  a2[1] = 0;
  a2[3] = v3;
  return a2;
}
