/*
 * XREFs of ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x180046830
 * Callers:
 *     ?EnterFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1800467A0 (-EnterFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_MODE@@W4FULL_.c)
 * Callees:
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800358F0 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180046640 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFullScreenManager::EnterFullScreenForView(CFullScreenManager *a1, struct IApplicationView *a2)
{
  int IsViewFullScreen; // eax
  unsigned int v5; // ebx
  HRESULT Service; // eax
  __int64 (__fastcall *v7)(__int64, struct IApplicationView *, unsigned int); // rdi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+48h] [rbp+10h] BYREF

  IsViewFullScreen = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v17);
  v5 = IsViewFullScreen;
  if ( IsViewFullScreen < 0 )
  {
    v10 = 131LL;
LABEL_14:
    v11 = (unsigned int)IsViewFullScreen;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)v11,
      v14);
    return v5;
  }
  if ( !v17 )
  {
    v5 = -2147024809;
    v10 = 132LL;
    v11 = 2147942487LL;
    goto LABEL_16;
  }
  IsViewFullScreen = CFullScreenManager::IsViewFullScreen(a1, a2, &v14);
  v5 = IsViewFullScreen;
  if ( IsViewFullScreen < 0 )
  {
    v10 = 135LL;
    goto LABEL_14;
  }
  if ( v14 )
  {
    v5 = -2147024809;
    v10 = 136LL;
    v11 = 2147942487LL;
    goto LABEL_16;
  }
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
  Service = IUnknown_QueryService(
              *((IUnknown **)a1 - 7),
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              ppvOut);
  v5 = Service;
  if ( Service < 0 )
  {
    v12 = (unsigned int)Service;
    v13 = 139LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)v12,
      v14);
    goto LABEL_10;
  }
  v7 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *, unsigned int))(*(_QWORD *)ppvOut[0] + 24LL);
  if ( v7 == ShellPositionerManager::AddPositionerForView )
    v8 = ShellPositionerManager::AddPositionerForView((__int64)ppvOut[0], a2, 2u);
  else
    v8 = v7((__int64)ppvOut[0], a2, 2u);
  v5 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v13 = 140LL;
    goto LABEL_21;
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
  return v5;
}
