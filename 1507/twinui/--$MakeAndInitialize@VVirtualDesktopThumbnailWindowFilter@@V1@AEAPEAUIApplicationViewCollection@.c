/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopThumbnailWindowFilter@@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AC244
 * Callers:
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC170 (-VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVir.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB18 (-InternalRelease@-$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ACD08 (-RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIApplicationViewCollection.c)
 *     ??0VirtualDesktopThumbnailWindowFilter@@QEAA@XZ @ 0x1800ACD74 (--0VirtualDesktopThumbnailWindowFilter@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIXUSBInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802F7298 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIXUSBInputHandler@Extensibility@I.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopThumbnailWindowFilter,VirtualDesktopThumbnailWindowFilter,IApplicationViewCollection * &,IVirtualDesktopManagerInternal * &,ITabletModeController * &,IVirtualDesktopNotificationService * &>(
        VirtualDesktopThumbnailWindowFilter **a1,
        struct IApplicationViewCollection **a2,
        struct IVirtualDesktopManagerInternal **a3,
        struct ITabletModeController **a4,
        struct IVirtualDesktopNotificationService **a5)
{
  VirtualDesktopThumbnailWindowFilter *v9; // rax
  int v10; // edi
  VirtualDesktopThumbnailWindowFilter *v11; // rbx
  struct ITabletModeController *v12; // r9
  struct IVirtualDesktopManagerInternal *v13; // r8
  VirtualDesktopThumbnailWindowFilter *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = (VirtualDesktopThumbnailWindowFilter *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = VirtualDesktopThumbnailWindowFilter::VirtualDesktopThumbnailWindowFilter(v9);
    v12 = *a4;
    v13 = *a3;
    v15 = v11;
    v10 = VirtualDesktopThumbnailWindowFilter::RuntimeClassInitialize(v11, *a2, v13, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IXUSBInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>::InternalAddRef(v11);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter>::InternalRelease(&v15);
  return (unsigned int)v10;
}
