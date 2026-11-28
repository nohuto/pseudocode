/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x1800DAC0C
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z @ 0x1800DA7F4 (--$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Det.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DB40C (--4-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewGes.c)
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBA74 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x1800DC01C (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 */

__int64 __fastcall CMultitaskingViewManager::RuntimeClassInitialize(
        CMultitaskingViewManager *this,
        const struct CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId((CMultitaskingViewManager *)((char *)this + 32));
  v5 = inited;
  if ( inited < 0 )
  {
    v9 = 99LL;
  }
  else
  {
    inited = ForegroundStaging::Initialize((CMultitaskingViewManager *)((char *)this + 200));
    v5 = inited;
    if ( inited < 0 )
    {
      v9 = 103LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
      inited = CSwitchThumbnailDeviceManager_CreateInstance(v7, v6, (char *)this + 208);
      v5 = inited;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 10, *(_QWORD *)a2);
        Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 1));
        Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 12, *((_QWORD *)a2 + 2));
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 13, *((_QWORD *)a2 + 3));
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 14, *((_QWORD *)a2 + 4));
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 15, *((_QWORD *)a2 + 5));
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 16, *((_QWORD *)a2 + 6));
        Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 17, *((_QWORD *)a2 + 7));
        Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 18, *((_QWORD *)a2 + 8));
        Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::operator=((char *)this + 152, *((_QWORD *)a2 + 9));
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 20, *((_QWORD *)a2 + 10));
        return 0LL;
      }
      v9 = 108LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
