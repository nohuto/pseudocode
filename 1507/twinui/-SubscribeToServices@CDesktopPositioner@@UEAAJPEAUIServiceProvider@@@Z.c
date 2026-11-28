/*
 * XREFs of ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C8E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDesktopPositioner::SubscribeToServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // r13
  TabletModeController **v7; // r12
  char *v8; // r15
  char *v9; // r15
  struct ITabletModeChangeListener *v10; // rbx
  int (*v11)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rsi
  int v12; // eax
  __int64 (__fastcall *v13)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rdi
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 27LL;
LABEL_24:
    v16 = (unsigned int)v4;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v16);
    return v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IApplicationPositionPersistence,
         &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 28LL;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
         &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 29LL;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         (char *)this + 128);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 30LL;
    goto LABEL_24;
  }
  v6 = (_QWORD *)((char *)this + 136);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 136);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 31LL;
    goto LABEL_24;
  }
  v7 = (TabletModeController **)((char *)this + 144);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 144);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 32LL;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         (char *)this + 152);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 33LL;
    goto LABEL_24;
  }
  if ( this == (CDesktopPositioner *)32 )
    v8 = 0LL;
  else
    v8 = (char *)this + 64;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v6 + 88LL))(*v6, v8, (char *)this + 184);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 35LL;
    goto LABEL_24;
  }
  if ( this == (CDesktopPositioner *)32 )
    v9 = 0LL;
  else
    v9 = (char *)this + 64;
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v6 + 96LL))(*v6, v9, (char *)this + 188);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 36LL;
    goto LABEL_24;
  }
  if ( this == (CDesktopPositioner *)32 )
    v10 = 0LL;
  else
    v10 = (CDesktopPositioner *)((char *)this + 72);
  v11 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)*v7 + 72LL);
  if ( v11 == TabletModeController::RegisterForTabletModeChanges )
    v12 = TabletModeController::RegisterForTabletModeChanges(*v7, v10, (unsigned int *)this + 48);
  else
    v12 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, char *))v11)(
            *v7,
            v10,
            (char *)this + 192);
  v5 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v15 = 37LL;
    goto LABEL_26;
  }
  v13 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(*(_QWORD *)*v7 + 24LL);
  if ( v13 == TabletModeController::GetMode )
    TabletModeController::GetMode(*v7, (CDesktopPositioner *)((char *)this + 96));
  else
    v13(*v7, (CDesktopPositioner *)((char *)this + 96));
  return 0LL;
}
