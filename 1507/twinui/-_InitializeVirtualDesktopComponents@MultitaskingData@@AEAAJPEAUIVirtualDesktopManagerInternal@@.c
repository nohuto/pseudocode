/*
 * XREFs of ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADF18
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@@Z @ 0x1800ADDF8 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC5F0 (-VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC76C (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD560 (-VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDes.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall MultitaskingData::_InitializeVirtualDesktopComponents(
        void **this,
        struct IVirtualDesktopManagerInternal *a2,
        struct IVirtualDesktopNotificationService *a3)
{
  const struct _GUID *v6; // rdx
  int Instance; // eax
  unsigned int v8; // ebx
  const struct _GUID *v9; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVirtualDesktopItemFactory *v13; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(this + 3, a2);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(this + 4, a3);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&v13);
  Instance = VirtualDesktopItemFactory_CreateInstance(a2, v6, (void **)&v13);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v11 = 80LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(this + 5);
  Instance = VirtualDesktopItemCollection_CreateInstance(v13, a2, a3, v9, this + 5);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v11 = 81LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&v13);
  return v8;
}
