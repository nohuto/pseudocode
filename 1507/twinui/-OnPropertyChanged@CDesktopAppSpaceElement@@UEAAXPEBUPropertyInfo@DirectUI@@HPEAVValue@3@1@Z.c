/*
 * XREFs of ?OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18035BB90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ @ 0x18035C500 (-_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ.c)
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 */

void __fastcall CDesktopAppSpaceElement::OnPropertyChanged(
        CDesktopAppSpaceElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool HaveCachedBackground; // al

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WindowActiveProp)
    && DirectUI::Value::GetBool(a5) )
  {
    HaveCachedBackground = CDesktopAppSpaceElement::_HaveCachedBackground(this);
    CDesktopAppSpaceElement::_StartLoadBackground(this, 0, HaveCachedBackground);
  }
  CAppSpaceElement::OnPropertyChanged(this, a2, a3, a4, a5);
}
