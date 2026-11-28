/*
 * XREFs of ?Hide@AppResizeView@@UEAAX_N@Z @ 0x1804CBEC0
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x1804CBC78 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CBCF0 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x1804CBEC0 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804CC880 (-Run@-$CTaskWrapper@V_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804CB688 (--$As@UITabletModeViewManager@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$QueueTaskWithDelay@V_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@Z @ 0x1804CB8C8 (--$QueueTaskWithDelay@V_lambda_b315fadaffdcc140b5d27a09a34c6bce_@@@ComTaskPool@Internal@Windows@.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x1804CBEC0 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ @ 0x1804CF600 (-InternalRelease@-$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewVisibilityService@@U?$InterfaceList@UIMultitaskingViewVisibilityServiceInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804EE1D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewVisibilityService@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804EE7B8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 */

void __fastcall AppResizeView::Hide(CEdgeUiInput **this, volatile int *a2)
{
  __int64 *v3; // rsi
  CEdgeUiInput **v4; // r10
  __int64 v5; // rbp
  int v6; // eax
  char v7; // bl
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEdgeUiInput **v10; // [rsp+50h] [rbp+18h] BYREF
  CEdgeUiInput **v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (_BYTE)a2 )
  {
    v3 = (__int64 *)(this + 8);
    if ( !this[8] )
    {
      v4 = this - 2;
      v11 = this - 2;
      if ( this != (CEdgeUiInput **)16 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this - 2);
      v10 = v4;
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityService,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v4);
      v5 = *v3;
      if ( *v3 )
      {
        *v3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_b315fadaffdcc140b5d27a09a34c6bce_>(
             (__int64)this,
             (__int64)a2,
             v3,
             (__int64 *)&v10);
      if ( v6 >= 0 )
      {
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAD,
          (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
          (const char *)(unsigned int)v6);
        v7 = 1;
      }
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&v10);
      if ( v7 )
        AppResizeView::Hide((AppResizeView *)this, 0);
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&v11);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 8, a2);
    v10 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(this - 1, (__int64 *)&v10);
    if ( v8 >= 0 )
      (*((void (__fastcall **)(CEdgeUiInput **))*v10 + 6))(v10);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
}
