/*
 * XREFs of ?RegisterForViewExperience@CScreenClippingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?RegisterWithServiceProvider@CScreenClippingExperienceManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetScreenClippingAUMID
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CScreenClippingExperienceManager::RegisterForViewExperience(CScreenClippingExperienceManager *this)
{
  CScreenClippingExperienceManager *ScreenClippingAUMID; // rax
  volatile signed __int32 *v3; // rdx
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  volatile signed __int32 *v8; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  HSTRING string; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ScreenClippingAUMID = (CScreenClippingExperienceManager *)anonymous_namespace_::GetScreenClippingAUMID((WCHAR *)&v8);
  if ( (CScreenClippingExperienceManager *)((char *)this + 344) != ScreenClippingAUMID )
  {
    v3 = *(volatile signed __int32 **)ScreenClippingAUMID;
    *(_QWORD *)ScreenClippingAUMID = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)this + 43, v3);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.ScreenClipping", 0x2Fu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
  }
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CScreenClippingExperienceManager *)((char *)this + 56),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         *((struct IServiceProvider **)this + 34),
         *((HSTRING *)this + 43),
         string);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    762LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
