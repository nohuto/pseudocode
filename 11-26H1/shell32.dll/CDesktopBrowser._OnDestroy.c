/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6AXPEAU1@@Z$1?UnregisterGamingFullScreenExperienceChangeNotification@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@@Z
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  CDesktopWallpaper *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 18), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 18), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 18), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  v2 = *((_QWORD *)this + 55);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(v2, &unk_180650EE0, 0LL, 1LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 55);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), 0LL);
  if ( *((_DWORD *)this + 48) )
  {
    RevokeDragDrop(*((HWND *)this + 18));
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 23);
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 80LL))(*((_QWORD *)this + 20));
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 20);
  }
  v4 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v4 )
  {
    CDesktopWallpaper::RevokeClassObject(v4);
    v5 = *((_QWORD *)this + 54);
    v6 = *(_QWORD *)(v5 + 80);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + 80));
    }
    DestroyWindow(*(HWND *)(v5 + 8));
  }
  v7 = *((_QWORD *)this + 94);
  if ( v7 )
  {
    *((_QWORD *)this + 94) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,void (*)(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),&void UnregisterGamingFullScreenExperienceChangeNotification(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),wistd::integral_constant<unsigned __int64,0>,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,0,std::nullptr_t>>::reset(
      (__int64 *)this + 118,
      0LL);
  }
  return 0LL;
}
