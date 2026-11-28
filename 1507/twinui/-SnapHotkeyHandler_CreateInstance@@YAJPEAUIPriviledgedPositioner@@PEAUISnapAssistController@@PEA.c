/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DD5B0
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1800CD010 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD870 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapHotkeyHandler@@VNil@Details@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD8E8 (-InternalRelease@-$ComPtr@VHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x1800DDA1C (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SnapHotkeyHandler_CreateInstance(
        struct IPriviledgedPositioner *a1,
        struct ISnapAssistController *a2,
        struct IImmersiveMonitorManager *a3,
        struct IApplicationViewCollection *a4,
        struct IImmersiveSettingsCache *a5,
        struct ITabletModeController *a6,
        struct IInputTracker *a7,
        const struct _GUID *a8,
        void **a9)
{
  void **v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(void **, GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  struct IPriviledgedPositioner *v18; // [rsp+70h] [rbp+28h] BYREF
  struct ISnapAssistController *v19; // [rsp+78h] [rbp+30h] BYREF
  struct IImmersiveMonitorManager *v20; // [rsp+80h] [rbp+38h] BYREF
  struct IApplicationViewCollection *v21; // [rsp+88h] [rbp+40h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(&a9);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &,IInputTracker * &>(
          (unsigned int)&a9,
          (unsigned int)&v18,
          (unsigned int)&v19,
          (unsigned int)&v20,
          (__int64)&v21,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 429LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)v15);
    goto LABEL_5;
  }
  v12 = *(__int64 (__fastcall **)(void **, GUID *, void **))*a9;
  if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapHotkeyHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  a9,
                  &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197,
                  v9);
  else
    Interface = v12(a9, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v9);
  v11 = Interface;
  if ( Interface < 0 )
  {
    v15 = (unsigned int)Interface;
    v16 = 430LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<HotkeyHandler>::InternalRelease(&a9);
  return v11;
}
