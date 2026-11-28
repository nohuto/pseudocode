/*
 * XREFs of ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x18009CA30
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x18009C430 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IMultitaskingViewElement::GetVisibleBounds(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 88LL))(a1, a2);
  return a2;
}
