/*
 * XREFs of ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E72D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x1800E71D8 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellPositionerManager::SubscribeToServices(
        ShellPositionerManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  TabletModeController **v6; // r12
  char *v7; // r15
  struct IUnknown *v8; // rbx
  __int64 (__fastcall *v9)(TabletModeController *, struct IUnknown *, unsigned int *); // rsi
  int v10; // eax
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 146LL;
LABEL_17:
    v14 = (unsigned int)v4;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v14);
    return v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 147LL;
    goto LABEL_17;
  }
  v6 = (TabletModeController **)((char *)this + 120);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 148LL;
    goto LABEL_17;
  }
  if ( this == (ShellPositionerManager *)16 )
    v7 = 0LL;
  else
    v7 = (char *)this + 64;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 14) + 88LL))(
         *((_QWORD *)this + 14),
         v7,
         (char *)this + 128);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 150LL;
    goto LABEL_17;
  }
  if ( this == (ShellPositionerManager *)16 )
    v8 = 0LL;
  else
    v8 = (struct IUnknown *)((char *)this + 72);
  v9 = *(__int64 (__fastcall **)(TabletModeController *, struct IUnknown *, unsigned int *))(*(_QWORD *)*v6 + 72LL);
  if ( v9 == TabletModeController::RegisterForTabletModeChanges )
    v10 = TabletModeController::RegisterForTabletModeChanges(*v6, v8, (unsigned int *)this + 33);
  else
    v10 = v9(*v6, v8, (unsigned int *)this + 33);
  v5 = v10;
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v13 = 151LL;
    goto LABEL_19;
  }
  v11 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))(*(_QWORD *)*v6 + 24LL);
  if ( v11 == TabletModeController::GetMode )
    TabletModeController::GetMode((RTL_SRWLOCK *)*v6, (ShellPositionerManager *)((char *)this + 96));
  else
    v11((RTL_SRWLOCK *)*v6, (ShellPositionerManager *)((char *)this + 96));
  ShellPositionerManager::RecoverPriorities((ShellPositionerManager *)((char *)this - 16));
  return 0LL;
}
