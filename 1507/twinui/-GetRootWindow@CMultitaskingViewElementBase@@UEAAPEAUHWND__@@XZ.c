/*
 * XREFs of ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x180082780
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x18007E360 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180081AB0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x180082780 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x180082780 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HWND __fastcall CMultitaskingViewElementBase::GetRootWindow(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewElementBase *v1; // rbx
  HWND (__fastcall *v2)(CMultitaskingViewElementBase *__hidden); // rdi

  v1 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 9);
  if ( !v1 )
    return 0LL;
  v2 = *(HWND (__fastcall **)(CMultitaskingViewElementBase *__hidden))(*(_QWORD *)v1 + 320LL);
  if ( v2 == CMultitaskingViewElementBase::GetRootWindow )
    return CMultitaskingViewElementBase::GetRootWindow(v1);
  if ( v2 == CMultitaskingViewFrameElement::GetRootWindow )
    return (HWND)*((_QWORD *)v1 + 50);
  return v2(v1);
}
