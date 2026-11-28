/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1800FACFC (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BackTracker::SubscribeToServices(BackTracker *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // r14
  BackTracker *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  char *v8; // r15
  struct IUnknown *v9; // rdi
  TabletModeController *v10; // rsi
  __int64 (__fastcall *v11)(TabletModeController *, struct IUnknown *, unsigned int *); // r14
  int v12; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 488);
  v4 = (BackTracker *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 61);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 115LL;
LABEL_22:
    v15 = (unsigned int)v6;
    goto LABEL_23;
  }
  if ( v4 )
    v8 = (char *)this + 72;
  else
    v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v2 + 88LL))(*v2, v8, (char *)this + 532);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 116LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 496);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 118LL;
    goto LABEL_22;
  }
  if ( v4 )
    v9 = (struct IUnknown *)((char *)this + 64);
  else
    v9 = 0LL;
  v10 = (TabletModeController *)*((_QWORD *)this + 62);
  v11 = *(__int64 (__fastcall **)(TabletModeController *, struct IUnknown *, unsigned int *))(*(_QWORD *)v10 + 72LL);
  if ( v11 == TabletModeController::RegisterForTabletModeChanges )
    v12 = TabletModeController::RegisterForTabletModeChanges(v10, v9, (unsigned int *)this + 134);
  else
    v12 = v11(v10, v9, (unsigned int *)this + 134);
  v7 = v12;
  if ( v12 < 0 )
  {
    v15 = (unsigned int)v12;
    v14 = 119LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)v15);
    BackTracker::Destroy(v4);
    return v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 58);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 464);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 121LL;
    goto LABEL_22;
  }
  return 0;
}
