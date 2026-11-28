/*
 * XREFs of ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800FD890
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ViewControl::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  __int64 v10; // rdx
  bool v11; // di
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Button *v17; // rcx
  ViewControl *v18; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    v19 = 0;
    v18 = (ViewControl *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v19);
    Bool = DirectUI::Value::GetBool(a5);
    v11 = Bool;
    if ( *((_DWORD *)this + 64) && !*((_DWORD *)this + 65) && Bool )
      *((_DWORD *)this + 65) = 1;
    v12 = StrToID(L"SplitMenuButton", v10);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
    DirectUI::Element::SetSelected(Descendent, v11);
    v15 = StrToID(L"ActionButton", v14);
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
    DirectUI::Element::SetSelected(v16, v11);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    v17 = this[31];
    if ( v17 )
    {
      if ( !*((_DWORD *)this + 64) )
      {
        DirectUI::Button::SetPressed(v17, 0);
        this[31] = 0LL;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
