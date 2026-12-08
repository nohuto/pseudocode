/*
 * XREFs of ?_DestroyWebControl@CSharePointView@@AEAAXXZ
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z
 */

void __fastcall CSharePointView::_DestroyWebControl(CSharePointView *this)
{
  HWND v2; // rcx
  HWND v3; // rcx

  CSharePointView::_ShowProgress((HWND *)this, 0);
  v2 = (HWND)*((_QWORD *)this + 229);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 229) = 0LL;
  }
  v3 = (HWND)*((_QWORD *)this + 228);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 228) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 234);
}
