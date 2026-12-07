/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QEAAXXZ
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Changed@?$consume_Windows_UI_Composition_ICompositionCapabilities@UICompositionCapabilities@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@3@@Z
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_248756534b1ffc3a16b9c4861f277ba9___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  __int64 *SharedComposition; // rax
  __int64 v3; // rbx
  __int64 *v4; // rsi
  HWND v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 721) )
  {
    *((_BYTE *)this + 721) = 1;
    SharedComposition = Composition::TryMakeSharedComposition(&v10);
    std::shared_ptr<Composition>::operator=(&CDesktopWallpaper::s_sharedComposition, SharedComposition);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    v3 = CDesktopWallpaper::s_sharedComposition;
    v4 = (__int64 *)((char *)this + 688);
    if ( CDesktopWallpaper::s_sharedComposition )
    {
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_248756534b1ffc3a16b9c4861f277ba9___(
        &v12,
        *v4);
      winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilities<winrt::Windows::UI::Composition::ICompositionCapabilities>::Changed(
        (__int64 **)(v3 + 24),
        &v13,
        &v12);
      if ( v12 )
      {
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v12);
      }
    }
    v5 = (HWND)SHCreateWorkerWindowW(
                 (__int64)CImpWndProc::s_WndProc,
                 0LL,
                 134217856LL,
                 0x80000000LL,
                 0LL,
                 (__int64)this);
    *((_QWORD *)this + 1) = v5;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 88), v5, (HWND)*v4);
    SetTimer(*((HWND *)this + 1), 1uLL, 0x2710u, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    CRegistryChangeListener_CreateInstance(v7, v6, v8, v9, (__int64)this, (void **)this + 10);
  }
}
