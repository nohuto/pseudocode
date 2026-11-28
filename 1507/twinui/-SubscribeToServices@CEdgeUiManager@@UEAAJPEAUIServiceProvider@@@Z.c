/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1220
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C6F70 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800C8430 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800CFEE0 (-AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  CEdgeUiDeviceManager **v7; // r13
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char *v14; // r12
  int v15; // eax
  int v16; // eax
  IUnknown **v17; // rbx
  __int64 v18; // rdi
  struct IEdgeUiManagerInternal *v19; // rbx
  __int64 (__fastcall *v20)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *); // rsi
  int v21; // eax
  struct IImmersiveLayoutClient *v22; // rbx
  CBandWorkArea *v23; // rdi
  __int64 (__fastcall *v24)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *); // rsi
  int v25; // eax
  struct IRudeWindowManagerEvents *v26; // rbx
  CRudeWindowManager *v27; // rdi
  __int64 (__fastcall *v28)(CRudeWindowManager *__hidden, struct IRudeWindowManagerEvents *, unsigned int *); // rsi
  int v29; // eax
  struct ITabletModeChangeListener *v30; // rbx
  TabletModeController *v31; // rdi
  int (*v32)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rsi
  int v33; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  __int64 v38; // [rsp+68h] [rbp+48h] BYREF
  __int64 v39; // [rsp+70h] [rbp+50h] BYREF

  v39 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         &v39);
  v5 = v4;
  if ( v4 < 0 )
  {
    v35 = (unsigned int)v4;
    v36 = 566LL;
LABEL_61:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v36,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)v35);
    goto LABEL_36;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v38);
  v5 = v6;
  if ( v6 < 0 )
  {
    v35 = (unsigned int)v6;
    v36 = 567LL;
    goto LABEL_61;
  }
  v7 = (CEdgeUiDeviceManager **)((char *)this + 248);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 31);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IEdgeUiDeviceManager,
         &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
         (char *)this + 248);
  v5 = v8;
  if ( v8 < 0 )
  {
    v35 = (unsigned int)v8;
    v36 = 568LL;
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ImmersiveSettingsCache,
         &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
         (char *)this + 432);
  v5 = v9;
  if ( v9 < 0 )
  {
    v35 = (unsigned int)v9;
    v36 = 569LL;
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 55);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          (char *)this + 440);
  v5 = v10;
  if ( v10 < 0 )
  {
    v35 = (unsigned int)v10;
    v36 = 570LL;
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 56);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
          &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
          (char *)this + 448);
  v5 = v11;
  if ( v11 < 0 )
  {
    v35 = (unsigned int)v11;
    v36 = 571LL;
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 57);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &IID_IRudeWindowManager,
          &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
          (char *)this + 456);
  v5 = v12;
  if ( v12 < 0 )
  {
    v35 = (unsigned int)v12;
    v36 = 572LL;
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          (char *)this + 480);
  v5 = v13;
  if ( v13 < 0 )
  {
    v35 = (unsigned int)v13;
    v36 = 573LL;
    goto LABEL_61;
  }
  if ( this == (CEdgeUiManager *)16 )
    v14 = 0LL;
  else
    v14 = (char *)this + 56;
  v15 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v39 + 24LL))(v39, v14, (char *)this + 128);
  v5 = v15;
  if ( v15 < 0 )
  {
    v35 = (unsigned int)v15;
    v36 = 575LL;
    goto LABEL_61;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v38 + 72LL))(v38, (char *)this + 180);
  v5 = v16;
  if ( v16 < 0 )
  {
    v35 = (unsigned int)v16;
    v36 = 576LL;
    goto LABEL_61;
  }
  v17 = (IUnknown **)((char *)this + 256);
  v18 = 9LL;
  do
  {
    IUnknown_SetSite(*v17++, (IUnknown *)this - 2);
    --v18;
  }
  while ( v18 );
  if ( this == (CEdgeUiManager *)16 )
    v19 = 0LL;
  else
    v19 = (CEdgeUiManager *)((char *)this + 96);
  v20 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *))(*(_QWORD *)*v7 + 24LL);
  if ( v20 == CEdgeUiDeviceManager::AddEdgeUiManager )
    v21 = CEdgeUiDeviceManager::AddEdgeUiManager(*v7, v19);
  else
    v21 = v20(*v7, v19);
  v5 = v21;
  if ( v21 < 0 )
  {
    v36 = 584LL;
LABEL_60:
    v35 = v5;
    goto LABEL_61;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 16, 0);
  if ( this == (CEdgeUiManager *)16 )
    v22 = 0LL;
  else
    v22 = (CEdgeUiManager *)((char *)this + 72);
  v23 = (CBandWorkArea *)*((_QWORD *)this + 56);
  v24 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)v23 + 24LL);
  if ( v24 == CBandWorkArea::AddClient )
    v25 = CBandWorkArea::AddClient(v23, v22, (unsigned int *)this + 35);
  else
    v25 = v24(*((CBandWorkArea **)this + 56), v22, (unsigned int *)this + 35);
  v5 = v25;
  if ( v25 < 0 )
  {
    v36 = 588LL;
    goto LABEL_60;
  }
  if ( this == (CEdgeUiManager *)16 )
    v26 = 0LL;
  else
    v26 = (CEdgeUiManager *)((char *)this + 80);
  v27 = (CRudeWindowManager *)*((_QWORD *)this + 57);
  v28 = *(__int64 (__fastcall **)(CRudeWindowManager *__hidden, struct IRudeWindowManagerEvents *, unsigned int *))(*(_QWORD *)v27 + 24LL);
  if ( v28 == CRudeWindowManager::Register )
    v29 = CRudeWindowManager::Register(v27, v26, (unsigned int *)this + 36);
  else
    v29 = v28(*((CRudeWindowManager **)this + 57), v26, (unsigned int *)this + 36);
  v5 = v29;
  if ( v29 < 0 )
  {
    v36 = 589LL;
    goto LABEL_60;
  }
  if ( this == (CEdgeUiManager *)16 )
    v30 = 0LL;
  else
    v30 = (CEdgeUiManager *)((char *)this + 112);
  v31 = (TabletModeController *)*((_QWORD *)this + 60);
  v32 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)v31 + 72LL);
  if ( v32 == TabletModeController::RegisterForTabletModeChanges )
    v33 = TabletModeController::RegisterForTabletModeChanges(v31, v30, (unsigned int *)this + 37);
  else
    v33 = ((__int64 (__fastcall *)(_QWORD, struct ITabletModeChangeListener *, char *))v32)(
            *((_QWORD *)this + 60),
            v30,
            (char *)this + 148);
  v5 = v33;
  if ( v33 < 0 )
  {
    v36 = 590LL;
    goto LABEL_60;
  }
  v5 = 0;
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v39);
  return v5;
}
