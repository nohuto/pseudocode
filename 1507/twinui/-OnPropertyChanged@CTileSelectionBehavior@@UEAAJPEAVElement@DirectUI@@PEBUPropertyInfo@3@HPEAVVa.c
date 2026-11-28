/*
 * XREFs of ?OnPropertyChanged@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180355140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ @ 0x180355348 (-_EnsureSelectionElements@CTileSelectionBehavior@@AEAAXXZ.c)
 */

__int64 __fastcall CTileSelectionBehavior::OnPropertyChanged(
        void ****this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // bl
  void ***v8; // rdi
  void ***v9; // rbx
  DirectUI::Element *v10; // rbx
  bool v11; // al
  DirectUI::Element *v12; // rbx
  bool v13; // al

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp)
    && (*((_BYTE *)this + 84) || !DirectUI::Value::GetBool(a6)) )
  {
    CTileSelectionBehavior::_EnsureSelectionElements((CTileSelectionBehavior *)this);
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool )
    {
      v8 = &CTileSelectionBehavior::s_spAlwaysNull;
      v9 = &CTileSelectionBehavior::s_spAlwaysNull;
      if ( this[8] )
        v9 = this[8];
      v10 = (DirectUI::Element *)v9[1];
      v11 = DirectUI::Value::GetBool(a6);
      DirectUI::Element::SetVisible(v10, v11);
      if ( this[7] )
        v8 = this[7];
      v12 = (DirectUI::Element *)v8[1];
      v13 = DirectUI::Value::GetBool(a6);
      DirectUI::Element::SetVisible(v12, v13);
    }
  }
  return 0LL;
}
