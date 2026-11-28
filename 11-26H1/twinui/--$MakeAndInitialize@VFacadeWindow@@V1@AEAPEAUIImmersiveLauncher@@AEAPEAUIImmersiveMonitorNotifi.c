/*
 * XREFs of ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x180369B30
 * Callers:
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x18036A3D0 (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801025BC (-InternalAddRef@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x180369BF0 (--0FacadeWindow@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x18036A4D4 (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18036A7F0 (-RuntimeClassInitialize@FacadeWindow@@QEAAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotifica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
        FacadeWindow **a1,
        struct IImmersiveLauncher **a2,
        struct IImmersiveMonitorNotificationService **a3,
        struct ISwitchThumbnailDeviceManager **a4)
{
  void *v8; // rax
  int v9; // ebx
  FacadeWindow *v10; // rax
  struct ISwitchThumbnailDeviceManager *v11; // r9
  struct IImmersiveMonitorNotificationService *v12; // r8
  FacadeWindow *v13; // rdi
  struct IImmersiveLauncher *v14; // rdx
  volatile int *v15; // rdx
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  FacadeWindow *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = FacadeWindow::FacadeWindow((FacadeWindow *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v18 = v10;
    v17 = 0LL;
    v9 = FacadeWindow::RuntimeClassInitialize(v10, v14, v12, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v18, v15);
      *a1 = v13;
      Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&v18);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&v18);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v17);
  return (unsigned int)v9;
}
