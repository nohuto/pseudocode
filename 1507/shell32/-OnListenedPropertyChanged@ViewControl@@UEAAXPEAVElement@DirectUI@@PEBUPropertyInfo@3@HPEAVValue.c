/*
 * XREFs of ?OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800FD930
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall ViewControl::OnListenedPropertyChanged(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  bool Bool; // bl
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Button *Descendent; // rax

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp) )
  {
    v9 = StrToID(L"ActionButton", v8);
    if ( a2 == DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 224), v9) )
    {
      Bool = DirectUI::Value::GetBool(a6);
      v12 = StrToID(L"SplitMenuButton", v11);
      Descendent = DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 224), v12);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
