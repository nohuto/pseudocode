/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802786E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h]
  struct DirectUI::Element *Element; // [rsp+50h] [rbp-18h]
  struct DirectUI::Element *v12; // [rsp+58h] [rbp-10h]

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))AppItemListContainer::SelectionProp) )
  {
    v10 = &unk_1805FA350;
    Element = DirectUI::Value::GetElement(a4);
    v12 = DirectUI::Value::GetElement(a5);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v9, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
