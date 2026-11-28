/*
 * XREFs of ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CB070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800C8430 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800C8D20 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DA558 (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModePositioner::SubscribeToServices(TabletModePositioner *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  TabletModeController **v8; // r13
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char *v20; // r12
  int v21; // eax
  struct IUnknown *v22; // rbx
  __int64 (__fastcall *v23)(TabletModeController *, struct IUnknown *, unsigned int *); // rsi
  int v24; // eax
  __int64 (__fastcall *v25)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rdi
  char *v26; // r12
  int v27; // eax
  char *v28; // r12
  int v29; // eax
  struct IUnknown *v30; // rbx
  MultitaskingViewVisibilityService *v31; // rdi
  __int64 (__fastcall *v32)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *); // rsi
  int v33; // eax
  struct IUnknown *v34; // rdi
  __int64 (__fastcall *v35)(CBandWorkArea *, struct IUnknown *, unsigned int *); // rsi
  int v36; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  CBandWorkArea *v41; // [rsp+70h] [rbp+40h] BYREF
  __int64 v42; // [rsp+78h] [rbp+48h] BYREF

  v42 = 0LL;
  v2 = (char *)this + 224;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v38 = (unsigned int)v5;
    v39 = 282LL;
LABEL_72:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v39,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v38);
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
         (char *)this + 232);
  v6 = v7;
  if ( v7 < 0 )
  {
    v38 = (unsigned int)v7;
    v39 = 283LL;
    goto LABEL_72;
  }
  v8 = (TabletModeController **)((char *)this + 240);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 240);
  v6 = v9;
  if ( v9 < 0 )
  {
    v38 = (unsigned int)v9;
    v39 = 284LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 31);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          (char *)this + 248);
  v6 = v10;
  if ( v10 < 0 )
  {
    v38 = (unsigned int)v10;
    v39 = 285LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 32);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          &GUID_2010122c_468a_480f_8cd1_b85e76f5882e,
          (char *)this + 256);
  v6 = v11;
  if ( v11 < 0 )
  {
    v38 = (unsigned int)v11;
    v39 = 286LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((char *)this + 264);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_VirtualDesktopManager,
          &GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5,
          (char *)this + 264);
  v6 = v12;
  if ( v12 < 0 )
  {
    v38 = (unsigned int)v12;
    v39 = 287LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
          &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
          (char *)this + 272);
  v6 = v13;
  if ( v13 < 0 )
  {
    v38 = (unsigned int)v13;
    v39 = 288LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_AppTransitionManager,
          &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
          (char *)this + 280);
  v6 = v14;
  if ( v14 < 0 )
  {
    v38 = (unsigned int)v14;
    v39 = 289LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
  v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v42);
  v6 = v15;
  if ( v15 < 0 )
  {
    v38 = (unsigned int)v15;
    v39 = 290LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_ImmersiveShellHookService,
          &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
          (char *)this + 288);
  v6 = v16;
  if ( v16 < 0 )
  {
    v38 = (unsigned int)v16;
    v39 = 291LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((char *)this + 296);
  v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_MultitaskingViewVisibilityService,
          &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
          (char *)this + 296);
  v6 = v17;
  if ( v17 < 0 )
  {
    v38 = (unsigned int)v17;
    v39 = 292LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CBandWorkArea **))a2->QueryService)(
          a2,
          &SID_ShellTargetingTracker,
          &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
          &v41);
  v6 = v18;
  if ( v18 < 0 )
  {
    v38 = (unsigned int)v18;
    v39 = 293LL;
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 38);
  v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
          &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
          (char *)this + 304);
  v6 = v19;
  if ( v19 < 0 )
  {
    v38 = (unsigned int)v19;
    v39 = 294LL;
    goto LABEL_72;
  }
  if ( this == (TabletModePositioner *)16 )
    v20 = 0LL;
  else
    v20 = (char *)this + 80;
  v21 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 29) + 24LL))(
          *((_QWORD *)this + 29),
          v20,
          (char *)this + 312);
  v6 = v21;
  if ( v21 < 0 )
  {
    v38 = (unsigned int)v21;
    v39 = 296LL;
    goto LABEL_72;
  }
  if ( this == (TabletModePositioner *)16 )
    v22 = 0LL;
  else
    v22 = (struct IUnknown *)((char *)this + 88);
  v23 = *(__int64 (__fastcall **)(TabletModeController *, struct IUnknown *, unsigned int *))(*(_QWORD *)*v8 + 72LL);
  if ( v23 == TabletModeController::RegisterForTabletModeChanges )
    v24 = TabletModeController::RegisterForTabletModeChanges(*v8, v22, (unsigned int *)this + 79);
  else
    v24 = v23(*v8, v22, (unsigned int *)this + 79);
  v6 = v24;
  if ( v24 < 0 )
  {
    v39 = 298LL;
LABEL_71:
    v38 = v6;
    goto LABEL_72;
  }
  v25 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))(*(_QWORD *)*v8 + 24LL);
  if ( v25 == TabletModeController::GetMode )
    TabletModeController::GetMode((RTL_SRWLOCK *)*v8, (TabletModePositioner *)((char *)this + 156));
  else
    v25((RTL_SRWLOCK *)*v8, (TabletModePositioner *)((char *)this + 156));
  if ( this == (TabletModePositioner *)16 )
    v26 = 0LL;
  else
    v26 = (char *)this + 96;
  v27 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v42 + 24LL))(v42, v26, (char *)this + 320);
  v6 = v27;
  if ( v27 < 0 )
  {
    v38 = (unsigned int)v27;
    v39 = 301LL;
    goto LABEL_72;
  }
  if ( this == (TabletModePositioner *)16 )
    v28 = 0LL;
  else
    v28 = (char *)this + 112;
  v29 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 36) + 24LL))(
          *((_QWORD *)this + 36),
          &unk_1805CF5D0,
          1LL,
          v28,
          (char *)this + 324);
  v6 = v29;
  if ( v29 < 0 )
  {
    v38 = (unsigned int)v29;
    v39 = 307LL;
    goto LABEL_72;
  }
  if ( this == (TabletModePositioner *)16 )
    v30 = 0LL;
  else
    v30 = (struct IUnknown *)((char *)this + 120);
  v31 = (MultitaskingViewVisibilityService *)*((_QWORD *)this + 37);
  v32 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *))(*(_QWORD *)v31 + 32LL);
  if ( v32 == MultitaskingViewVisibilityService::Register )
    v33 = MultitaskingViewVisibilityService::Register(v31, v30, (unsigned int *)this + 82);
  else
    v33 = v32(*((MultitaskingViewVisibilityService **)this + 37), v30, (unsigned int *)this + 82);
  v6 = v33;
  if ( v33 < 0 )
  {
    v39 = 308LL;
    goto LABEL_71;
  }
  if ( this == (TabletModePositioner *)16 )
    v34 = 0LL;
  else
    v34 = (struct IUnknown *)((char *)this + 128);
  v35 = *(__int64 (__fastcall **)(CBandWorkArea *, struct IUnknown *, unsigned int *))(*(_QWORD *)v41 + 24LL);
  if ( v35 == CBandWorkArea::AddClient )
    v36 = CBandWorkArea::AddClient(v41, v34, (unsigned int *)this + 83);
  else
    v36 = v35(v41, v34, (unsigned int *)this + 83);
  v6 = v36;
  if ( v36 < 0 )
  {
    v39 = 309LL;
    goto LABEL_71;
  }
  v6 = 0;
LABEL_41:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v42);
  return v6;
}
