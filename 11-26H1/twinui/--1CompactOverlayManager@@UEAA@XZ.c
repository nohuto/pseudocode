/*
 * XREFs of ??1CompactOverlayManager@@UEAA@XZ @ 0x18016FDD8
 * Callers:
 *     ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x18017014C (--_ECompactOverlayManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x180032620 (--1SmartCookie@@QEAA@XZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18016FDAC (--1-$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 */

void __fastcall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((CompactOverlayManager *)((char *)this + 728));
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 89);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  SmartCookie::~SmartCookie((CompactOverlayManager *)((char *)this + 584));
  SmartCookie::~SmartCookie((CompactOverlayManager *)((char *)this + 456));
  SmartCookie::~SmartCookie((CompactOverlayManager *)((char *)this + 328));
  SmartCookie::~SmartCookie((CompactOverlayManager *)((char *)this + 200));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>((__int64)this);
}
