/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSlideshow@@QEAAKXZ
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
 */

void __fastcall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  void *v2; // rdx
  CSlideshow *v3; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = 0LL;
  if ( v3 )
  {
    CSlideshow::Release(v3);
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 93,
    v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 88));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CDesktopWallpaper *)((char *)this + 64));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CDesktopWallpaper *)((char *)this + 56));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CDesktopWallpaper *)((char *)this + 48));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((CDesktopWallpaper *)((char *)this + 40));
}
