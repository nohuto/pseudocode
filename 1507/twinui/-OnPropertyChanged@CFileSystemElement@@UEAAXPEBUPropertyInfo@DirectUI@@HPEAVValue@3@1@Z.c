/*
 * XREFs of ?OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180366230
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetShowTileFocus@CFileSystemElement@@QEAAJ_N@Z @ 0x18036715C (-SetShowTileFocus@CFileSystemElement@@QEAAJ_N@Z.c)
 *     ?_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ @ 0x180368A94 (-_SetSharedIconBackground@CFileSystemElement@@IEAAJXZ.c)
 */

void __fastcall CFileSystemElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // di
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v11; // rax
  DirectUI::Element *v12; // rdi
  bool v13; // al

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
    v11 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v11 )
      Bool = DirectUI::HWNDElement::ShowFocus(v11) ? Bool : 0;
    CFileSystemElement::SetShowTileFocus((CFileSystemElement *)this, Bool);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
         && (v12 = this[72]) != 0LL )
  {
    v13 = DirectUI::Value::GetBool(a5);
    DirectUI::Element::SetVisible(v12, v13);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SheetProp)
         && this[58] )
  {
    CFileSystemElement::_SetSharedIconBackground((CFileSystemElement *)this);
  }
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)this, a2, a3, a4, a5);
}
