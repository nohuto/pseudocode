/*
 * XREFs of ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x1804C3EA8
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4984 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DA558 (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180242AD4 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

char __fastcall TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor(
        TabletModeViewManager *this,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  char v4; // bl
  void **v5; // rsi
  bool v6; // zf
  HRESULT Service; // eax
  int IsLauncherVisibleOnMonitor; // eax
  _QWORD *v10; // rsi
  HRESULT v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (void **)((char *)this + 136);
  v6 = *((_QWORD *)this + 17) == 0LL;
  LOBYTE(v15) = 0;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 17);
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 1),
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                v5);
    if ( Service < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)Service);
  }
  if ( !*v5 )
    goto LABEL_8;
  IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                 *((IUnknown **)this + 1),
                                 (struct IUnknown *)*v5,
                                 (struct IImmersiveLauncher *)&v15,
                                 a4);
  if ( IsLauncherVisibleOnMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x208,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)IsLauncherVisibleOnMonitor);
  v4 = v15;
  if ( !(_BYTE)v15 )
  {
LABEL_8:
    v10 = (_QWORD *)((char *)this + 144);
    if ( !*((_QWORD *)this + 18) )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((MultitaskingViewVisibilityService **)this + 18);
      v11 = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              (const GUID *const)&SID_MultitaskingViewVisibilityService,
              &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
              (void **)this + 18);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20F,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v11);
    }
    if ( *v10 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v10 + 24LL))(*v10, 11LL, &v15);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x216,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v12);
      return v15 != 0;
    }
  }
  return v4;
}
