/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x1800C5938
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopManager@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800E07CC (--$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x1800DFF08 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800E1140 (-GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::RuntimeClassInitialize(
        CVirtualDesktopManager *this,
        struct IVirtualDesktopCollection *a2,
        struct IVirtualDesktopVisibilityPolicy *a3,
        struct IVirtualDesktopNotification *a4,
        struct IVirtualDesktopForegroundPolicy *a5,
        struct IVirtualDesktopPersistence *a6,
        struct IVirtualDesktopLock *a7)
{
  CVirtualDesktopCollection *v10; // rbx
  __int64 *v11; // rbp
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *, unsigned int, const struct _GUID *, void **); // rdi
  int AdjacentVirtualDesktop; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 48, a2);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 64, a3);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 9, (__int64)a4);
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=((char *)this + 80, a5);
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=((char *)this + 88, a6);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 96, a7);
  v10 = (CVirtualDesktopCollection *)*((_QWORD *)this + 6);
  v11 = (__int64 *)((char *)this + 104);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v11, v12);
  v13 = *(__int64 (__fastcall **)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL);
  if ( v13 == CVirtualDesktopCollection::GetAdjacentVirtualDesktop )
    AdjacentVirtualDesktop = CVirtualDesktopCollection::GetAdjacentVirtualDesktop(
                               v10,
                               0LL,
                               5u,
                               &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                               (void **)v11);
  else
    AdjacentVirtualDesktop = v13(v10, 0LL, 5u, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)v11);
  v15 = AdjacentVirtualDesktop;
  if ( AdjacentVirtualDesktop < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F5,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)AdjacentVirtualDesktop);
  return v15;
}
