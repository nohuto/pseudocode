/*
 * XREFs of ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetCurrentPoint@?$consume_Windows_UI_Input_IPointerPointStatics@UIPointerPointStatics@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindExistingWindows(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  struct IApplicationView *v5; // rdx
  __int64 (__fastcall ***v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  unsigned int WindowForView; // esi
  char v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-38h]
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  ApplicationViewHelpers *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-20h]
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v20; // [rsp+80h] [rbp+20h] BYREF
  void (__fastcall ***v21)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+28h] BYREF
  ApplicationViewHelpers *v22; // [rsp+90h] [rbp+30h] BYREF

  v20 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 21);
  v3 = *v2;
  v20 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 24))(v2, &v20);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      566LL,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
      (const char *)(unsigned int)v4,
      v11);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v11,
    v20);
  v13 = 0;
  v14 = 0LL;
  v15 = &v11;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v13);
  v16 = v12;
  v17 = 0LL;
  v18 = &v11;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v16);
  while ( v13 != v16 || v15 != v18 )
  {
    v6 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v14;
    v22 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(v6, v5);
    winrt::impl::consume_Windows_UI_Input_IPointerPointStatics<winrt::Windows::UI::Input::IPointerPointStatics>::GetCurrentPoint(
      (__int64 **)this + 18,
      &v21,
      WindowForView);
    v22 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v21, (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v22) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateTabsForWindow(
        this,
        (struct winrt::Windows::System::User *)WindowForView);
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
    }
    if ( v6 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v6)[2])(v6);
    }
    ++v13;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v13);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  AcquireSRWLockExclusive((PSRWLOCK)this + 77);
  v21 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))((char *)this + 616);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    v8);
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(this, v9, v10);
  if ( this != (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)-616LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
}
