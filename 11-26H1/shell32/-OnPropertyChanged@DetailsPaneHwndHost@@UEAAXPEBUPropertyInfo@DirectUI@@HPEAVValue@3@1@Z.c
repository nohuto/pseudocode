/*
 * XREFs of ?OnPropertyChanged@DetailsPaneHwndHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801F51A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800FEBC4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803A8924 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DetailsPaneHwndHost::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  HTHEME v9; // rax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v11; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  if ( this[41] )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::VisibleProp) )
    {
      rc = 0LL;
      v11 = 0LL;
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v11);
      SetRect(&rc, 0, 0, Extent->cx, Extent->cy);
      (*(void (__fastcall **)(HWND, tagRECT *))(*(_QWORD *)this[41] + 48LL))(this[41], &rc);
      CValuePtr::Release(&v11);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::HWNDHost::ThemeChangedProp) )
    {
      v9 = OpenThemeData(this[40], L"Explorer::ItemsView");
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        this + 42,
        v9);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)this[41] + 56LL))(this[41]);
    }
  }
  DirectUI::HWNDHost::OnPropertyChanged((DirectUI::HWNDHost *)this, a2, a3, a4, a5);
}
