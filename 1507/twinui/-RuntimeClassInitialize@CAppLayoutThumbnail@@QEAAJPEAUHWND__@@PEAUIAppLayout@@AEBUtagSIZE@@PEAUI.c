/*
 * XREFs of ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18024657C
 * Callers:
 *     ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x180243724 (--$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEA.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180091EA0 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC (--$-4UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z @ 0x180244624 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180247C00 (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x180577B78 (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::RuntimeClassInitialize(
        CAppLayoutThumbnail *this,
        HWND a2,
        struct IAppLayout *a3,
        const struct tagSIZE *a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7,
        struct IUnknown *a8)
{
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // ebx
  struct IAppLayout *v15; // rdx

  Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)this + 82, a3);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 55, (__int64)a6);
  v12 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 72LL))(a6);
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)this + 57, v12);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((CSwitchThumbnailFactory **)this + 54, a7);
  *((_QWORD *)this + 73) = a2;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 83, (CHostExperienceManager *)a8);
  v13 = *((_QWORD *)this + 57);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)this + 128);
  if ( v14 >= 0 )
  {
    v14 = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a4, a5, a6, a7);
    if ( v14 >= 0 )
    {
      v14 = CAppLayoutThumbnail::_AddVisuals(this, a4);
      if ( v14 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Start);
        AppLayoutETWHelpers::FireAppLayoutItemETWEvents(a3, v15);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LayoutCache_LayoutShown_Stop);
      }
    }
  }
  return (unsigned int)v14;
}
