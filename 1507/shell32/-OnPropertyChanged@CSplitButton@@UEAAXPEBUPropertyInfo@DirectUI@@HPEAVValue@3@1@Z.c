/*
 * XREFs of ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010EA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // bp
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Button *v16; // rcx
  CSplitButton *v17; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    v18 = 0;
    v17 = (CSplitButton *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v18);
    Bool = DirectUI::Value::GetBool(a5);
    v11 = StrToID(L"ActionButton", v10);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    DirectUI::Element::SetSelected(Descendent, Bool);
    if ( *((_DWORD *)this + 56) )
    {
      v14 = StrToID(L"SplitMenuButton", v13);
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      DirectUI::Element::SetSelected(v15, Bool);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    v16 = this[29];
    if ( v16 )
    {
      DirectUI::Button::SetPressed(v16, 0);
      this[29] = 0LL;
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
