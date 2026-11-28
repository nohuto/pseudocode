/*
 * XREFs of ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A92D0
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@$$QEAPEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Z @ 0x1800A9380 (--$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButton.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A943C (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A95E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory_CreateInstance(
        const struct SwitchItemElementFactoryCreateParams *a1,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(const struct _GUID *, GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v15; // [rsp+38h] [rbp+10h] BYREF

  v15 = a2;
  *a3 = 0LL;
  v4 = *(_QWORD *)a1;
  v15 = 0LL;
  v14 = v4;
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&v15);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElementFactory,CSwitchItemElementFactory,IObservableObjectArray *,enum CloseButtonVisibility const &,enum ContextMenuOptions const &>(
         &v15,
         &v14,
         (char *)a1 + 8,
         (char *)a1 + 12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 134LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)v11);
    goto LABEL_5;
  }
  v8 = **(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v15->Data1;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v15,
                  &GUID_baf4e19e_c425_476e_9da5_0be997a477cf,
                  a3);
  else
    Interface = v8(v15, &GUID_baf4e19e_c425_476e_9da5_0be997a477cf, a3);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v11 = (unsigned int)Interface;
    v12 = 135LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&v15);
  return v7;
}
