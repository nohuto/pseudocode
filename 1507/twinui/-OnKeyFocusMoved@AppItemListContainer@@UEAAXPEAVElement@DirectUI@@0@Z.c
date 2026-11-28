/*
 * XREFs of ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180278600
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x180271038 (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802785AC (-GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall AppItemListContainer::OnKeyFocusMoved(
        AppItemListContainer *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::Element *Selection; // rax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rdi

  if ( a3 && DirectUI::Element::IsDescendent(this, a3) )
  {
    if ( AppItemListContainer::GetSelection(this) )
    {
      Selection = AppItemListContainer::GetSelection(this);
      Parent = DirectUI::Element::GetParent(Selection);
      v8 = (struct DirectUI::Element *)element_cast<AppItemList>((__int64)Parent);
      if ( v8 != DirectUI::Element::GetParent(a3) )
      {
        v9 = element_cast<AppItemList>((__int64)v8);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 360LL))(v9, 0LL);
      }
    }
    (*(void (__fastcall **)(AppItemListContainer *, struct DirectUI::Element *))(*(_QWORD *)this + 360LL))(this, a3);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
