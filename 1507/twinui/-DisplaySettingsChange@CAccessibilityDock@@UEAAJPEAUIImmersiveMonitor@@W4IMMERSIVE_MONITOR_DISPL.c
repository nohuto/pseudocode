/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180135510
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000A3C8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Micros.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801C1FA0 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  IUnknown v6; // rax
  unsigned int v7; // r15d
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+40h] BYREF
  void *v10; // [rsp+78h] [rbp+48h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v6.__vftable = a2->__vftable;
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, int *))v6.__vftable[2].QueryInterface)(a2, &v9) >= 0 && v9 )
    {
      ppvOut[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      if ( IUnknown_QueryService(a2, &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
        IUnknown_QueryService(
          (IUnknown *)ppvOut[0],
          (const GUID *const)&SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          &v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    }
    if ( !(unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)v10, *(CMultitaskingViewElementBase **)(a1 + 88)) )
    {
      v7 = *(_DWORD *)(a1 + 96);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v7);
        *(_DWORD *)(a1 + 96) = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::operator=(
        (__int64 *)(a1 + 88),
        (__int64 *)&v10);
    }
    CAccessibilityDock::_ForceUndock(a1 - 72, 1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  }
  return 0LL;
}
