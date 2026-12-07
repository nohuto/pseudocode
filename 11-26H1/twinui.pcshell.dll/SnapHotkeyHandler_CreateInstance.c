/*
 * XREFs of ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SnapHotkeyHandler_CreateInstance(
        struct IPriviledgedPositioner *a1,
        struct ISnapAssistController *a2,
        struct IImmersiveMonitorManager *a3,
        struct IApplicationViewCollection *a4,
        struct IImmersiveSettingsCache *a5,
        struct ITabletModeController *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  void **v11; // rcx
  int v12; // eax
  void **v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPriviledgedPositioner *v16; // [rsp+60h] [rbp+20h] BYREF
  struct ISnapAssistController *v17; // [rsp+68h] [rbp+28h] BYREF
  struct IImmersiveMonitorManager *v18; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v19; // [rsp+78h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v8 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<HotkeyHandler,HotkeyHandler,IPriviledgedPositioner * &,ISnapAssistController * &,IImmersiveMonitorManager * &,IApplicationViewCollection * &,IImmersiveSettingsCache * &,ITabletModeController * &>(
         (HotkeyHandler **)&a8,
         &v16,
         &v17,
         &v18,
         &v19,
         &a5,
         &a6);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a8)(a8, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, v8);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1405LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*((void (__fastcall **)(void **))*v13 + 2))(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1404LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v9);
    v11 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*((void (__fastcall **)(void **))*v11 + 2))(v11);
    }
  }
  return v10;
}
