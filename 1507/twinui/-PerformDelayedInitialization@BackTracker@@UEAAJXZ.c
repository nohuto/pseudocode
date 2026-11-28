/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800CAA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE280 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800C8430 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x1800C8900 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x1800C8990 (-GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800CA990 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UILauncherContract@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F33B4 (-InternalRelease@-$ComPtr@UILauncherContract@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FACFC (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  void **v1; // rdi
  BackTracker *v3; // rbx
  char v4; // r13
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  CBandWorkArea **v7; // r12
  HRESULT v8; // eax
  struct IUnknown *v9; // rdi
  __int64 (__fastcall *v10)(CBandWorkArea *, struct IUnknown *, unsigned int *); // r14
  int v11; // eax
  HRESULT v12; // eax
  struct IUnknown *v13; // rdi
  TabletModePositionerManager *v14; // rsi
  __int64 (__fastcall *v15)(TabletModePositionerManager *, struct IUnknown *, unsigned int *); // r14
  int v16; // eax
  CBandWorkArea *v17; // rsi
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, enum SHELL_TARGET_IDENTIFIER *, PVOID *); // r14
  int Target; // eax
  RTL_SRWLOCK *v20; // rdi
  __int64 (__fastcall *v21)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rsi
  int Mode; // eax
  __int64 (__fastcall *v23)(__int64, int); // rsi
  int v24; // eax
  int Instance; // eax
  const struct _GUID *v26; // r8
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v32; // [rsp+60h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v33; // [rsp+68h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 472);
  v3 = (BackTracker *)((char *)this - 16);
  v4 = 1;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 59);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
              v1);
  v6 = Service;
  if ( Service < 0 )
  {
    v28 = (unsigned int)Service;
    v29 = 134LL;
LABEL_44:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)v28);
    goto LABEL_45;
  }
  v7 = (CBandWorkArea **)((char *)this + 480);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  v8 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_ShellTargetingTracker,
         &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
         (void **)this + 60);
  v6 = v8;
  if ( v8 < 0 )
  {
    v28 = (unsigned int)v8;
    v29 = 136LL;
    goto LABEL_44;
  }
  if ( v3 )
    v9 = (struct IUnknown *)((char *)this + 80);
  else
    v9 = 0LL;
  v10 = *(__int64 (__fastcall **)(CBandWorkArea *, struct IUnknown *, unsigned int *))(*(_QWORD *)*v7 + 24LL);
  if ( v10 == CBandWorkArea::AddClient )
    v11 = CBandWorkArea::AddClient(*v7, v9, (unsigned int *)this + 132);
  else
    v11 = v10(*v7, v9, (unsigned int *)this + 132);
  v6 = v11;
  if ( v11 < 0 )
  {
    v29 = 137LL;
LABEL_43:
    v28 = v6;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 63);
  v12 = IUnknown_QueryService(
          *((IUnknown **)this - 1),
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          (void **)this + 63);
  v6 = v12;
  if ( v12 < 0 )
  {
    v28 = (unsigned int)v12;
    v29 = 139LL;
    goto LABEL_44;
  }
  if ( v3 )
    v13 = (struct IUnknown *)((char *)this + 88);
  else
    v13 = 0LL;
  v14 = (TabletModePositionerManager *)*((_QWORD *)this + 63);
  v15 = *(__int64 (__fastcall **)(TabletModePositionerManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v14 + 24LL);
  if ( v15 == TabletModePositionerManager::RegisterForAppLayoutChanges )
    v16 = TabletModePositionerManager::RegisterForAppLayoutChanges(v14, v13, (unsigned int *)this + 135);
  else
    v16 = v15(v14, v13, (unsigned int *)this + 135);
  v6 = v16;
  if ( v16 < 0 )
  {
    v29 = 140LL;
    goto LABEL_43;
  }
  v17 = *v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  v18 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum SHELL_TARGET_IDENTIFIER *, PVOID *))(*(_QWORD *)v17 + 40LL);
  if ( v18 == ShellTargetingTracker::GetTarget )
    Target = ShellTargetingTracker::GetTarget(
               (RTL_SRWLOCK *)v17,
               (BackTracker *)((char *)this + 560),
               (PVOID *)this + 71);
  else
    Target = v18((RTL_SRWLOCK *)v17, (BackTracker *)((char *)this + 560), (PVOID *)this + 71);
  v6 = Target;
  if ( Target < 0 )
  {
    v29 = 143LL;
    goto LABEL_43;
  }
  v20 = (RTL_SRWLOCK *)*((_QWORD *)this + 62);
  v21 = (__int64 (__fastcall *)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))*((_QWORD *)v20->Ptr + 3);
  if ( v21 == TabletModeController::GetMode )
    Mode = TabletModeController::GetMode(v20, (enum _TABLETMODESTATE *)&v32);
  else
    Mode = v21(*((RTL_SRWLOCK **)this + 62), (enum _TABLETMODESTATE *)&v32);
  v6 = Mode;
  if ( Mode < 0 )
  {
    v29 = 148LL;
    goto LABEL_43;
  }
  v23 = *(__int64 (__fastcall **)(__int64, int))(*((_QWORD *)this + 8) + 24LL);
  if ( v23 == BackTracker::TabletModeChanged )
    v24 = BackTracker::TabletModeChanged((__int64)this + 64, v32);
  else
    v24 = v23((__int64)this + 64, v32);
  v6 = v24;
  if ( v24 < 0 )
  {
    v29 = 149LL;
    goto LABEL_43;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
  Instance = (**(__int64 (__fastcall ***)(CBandWorkArea *, GUID *, struct IShellTargetingContractManager **))*v7)(
               *v7,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &v33);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v30 = 153LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<ILauncherContract>::InternalRelease((char *)this + 520);
    Instance = LauncherContract_CreateInstance(
                 v33,
                 *((struct IImmersiveMonitorManager **)this + 58),
                 v26,
                 (void **)this + 65);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v6 = 0;
      goto LABEL_26;
    }
    v30 = 154LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v30,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)Instance);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
  if ( v4 )
LABEL_45:
    BackTracker::Destroy(v3);
  return v6;
}
