/*
 * XREFs of ?OnPropertyChanged@DetailsPaneHwndHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall DetailsPaneHwndHost::OnPropertyChanged(
        DetailsPaneHwndHost *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  HTHEME v9; // rax
  int *Extent; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::VisibleProp) )
    {
      rc = 0LL;
      v11 = 0LL;
      Extent = (int *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v11);
      SetRect(&rc, 0, 0, *Extent, Extent[1]);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 41) + 48LL))(*((_QWORD *)this + 41), &rc);
      CValuePtr::Release((CValuePtr *)&v11);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::HWNDHost::ThemeChangedProp) )
    {
      v9 = OpenThemeData(*((HWND *)this + 40), L"Explorer::ItemsView");
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)this + 42,
        v9);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 56LL))(*((_QWORD *)this + 41));
    }
  }
  DirectUI::HWNDHost::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
