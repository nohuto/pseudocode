/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@SnapAssistProcessing@CSnapComponentTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUtagRECT@@@Z
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AppNotSnapped@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherRows@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?GuidedSnapRegionsEmpty@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SingleRegionDetermined@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        __int64 a1,
        ApplicationViewHelpers *a2,
        int a3,
        int a4)
{
  __int64 (__fastcall ***v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  __int64 v7; // rax
  int v8; // eax
  struct IApplicationView *v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  struct IApplicationView *v13; // rdx
  __int64 WindowForView; // r15
  int SnappedWindowsForMonitor; // eax
  struct IImmersiveMonitor *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // ebx
  DWORD v21; // edx
  int v22; // ebx
  int v23; // ebx
  int OtherRows; // eax
  __int64 v25; // rdx
  _QWORD *i; // rdi
  _QWORD *v27; // r14
  void *v28; // rbx
  void **v29; // rax
  __int64 v30; // rbx
  __int128 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  SnapRectHelpers *v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  ApplicationViewHelpers *v35; // [rsp+68h] [rbp-98h] BYREF
  const struct Geometry::CRect *v36; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  struct tagRECT v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v41; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v43[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v35 = a2;
  LODWORD(v36) = a3;
  v34 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    a3);
  GuidedSnapAssistControl::CancelIfActive(*(RTL_SRWLOCK **)(a1 + 288));
  if ( CSnapAssistControllerBase::_IsTabletMode((CSnapAssistControllerBase *)a1) )
  {
    return 2147947423LL;
  }
  CSnapComponentTelemetry::SnapAssistProcessing::Start<IApplicationView * &,enum WINDOW_SNAPPING_MODE &,enum SNAP_ASSIST_VIEW_FLAGS &>(
    (struct wil::details::IFailureCallback *)v43,
    &v35,
    (unsigned int *)&v36,
    &v34);
  v33 = 0LL;
  v6 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v35;
  v7 = *(_QWORD *)v35;
  v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, SnapRectHelpers **))(v7 + 80))(v35, &v33);
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( !SnapLayoutHelpers::IsSnappedWindow(v6, v9) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::AppNotSnapped((CSnapComponentTelemetry::SnapAssistProcessing *)v43);
LABEL_38:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v43,
        v21);
      v10 = 0;
      goto LABEL_39;
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(v6, v13);
    if ( !WindowForView )
    {
      v10 = -2147024809;
      v11 = 2147942487LL;
      v12 = 47LL;
      goto LABEL_8;
    }
    v31 = 0LL;
    v32 = 0LL;
    SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                 a1,
                                 (__int64)v33,
                                 (__int64 **)&v31);
    v10 = SnappedWindowsForMonitor;
    if ( SnappedWindowsForMonitor < 0 )
    {
      v17 = 50LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)SnappedWindowsForMonitor);
      goto LABEL_12;
    }
    v41 = 0LL;
    LODWORD(v35) = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v33, v16);
    v20 = (int)v36;
    if ( (_DWORD)v36 == 1
      && (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(v18, (__int64)v33, (_QWORD **)&v31, &v41) >= 0 )
    {
      v39 = v41;
      CSnapComponentTelemetry::SnapAssistProcessing::SingleRegionDetermined(
        (CSnapComponentTelemetry::SnapAssistProcessing *)v43,
        &v39);
      SnappedWindowsForMonitor = CSnapAssistControllerBase::_SnapAssistTriggered(
                                   a1,
                                   &v41.left,
                                   v33,
                                   (__int64)&v31,
                                   0LL,
                                   v34,
                                   (int)v35,
                                   0LL);
      v10 = SnappedWindowsForMonitor;
      if ( SnappedWindowsForMonitor < 0 )
      {
        v17 = 59LL;
        goto LABEL_11;
      }
      goto LABEL_35;
    }
    v37 = 0LL;
    v38 = 0LL;
    v22 = v20 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          OtherRows = SnapLayoutHelpers::GetOtherRows((__int64 *)v6, v33, v19, &v37);
          v10 = OtherRows;
          if ( OtherRows < 0 )
          {
            v25 = 77LL;
LABEL_27:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v25,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              (const char *)(unsigned int)OtherRows);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v37);
LABEL_12:
            if ( (_QWORD)v31 )
            {
              std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
                (__int64 *)v31,
                *((__int64 **)&v31 + 1));
              std::_Deallocate<16>((void *)v31, (struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF8uLL));
              v31 = 0LL;
              v32 = 0LL;
            }
            goto LABEL_39;
          }
        }
      }
      else
      {
        OtherRows = SnapLayoutHelpers::GetOtherColumns((__int64 *)v6, v33, v19, (__int64)&v37);
        v10 = OtherRows;
        if ( OtherRows < 0 )
        {
          v25 = 74LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      OtherRows = SnapLayoutHelpers::GetOtherQuadrants((__int64)v6, v33, (__int64)&v37);
      v10 = OtherRows;
      if ( OtherRows < 0 )
      {
        v25 = 71LL;
        goto LABEL_27;
      }
    }
    v27 = (_QWORD *)*((_QWORD *)&v31 + 1);
    for ( i = (_QWORD *)v31; i != v27; ++i )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*i + 48LL))(*i, v42);
      v28 = (void *)*((_QWORD *)&v37 + 1);
      *(_QWORD *)&v39.left = v42;
      *(_QWORD *)&v39.right = &v35;
      v29 = (void **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___(
                       &v36,
                       (const struct Geometry::CRect *)v37,
                       *((const struct Geometry::CRect **)&v37 + 1),
                       (__int64)&v39);
      std::vector<Geometry::CRect>::erase((__int64)&v37, &v40, *v29, v28);
    }
    if ( (_QWORD)v37 == *((_QWORD *)&v37 + 1) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::GuidedSnapRegionsEmpty((CSnapComponentTelemetry::SnapAssistProcessing *)v43);
    }
    else
    {
      CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
        a1,
        (__int128 *)(v37 + 16),
        *((__int128 **)&v37 + 1));
      v30 = (__int64)(*((_QWORD *)&v37 + 1) - v37) >> 4;
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 240),
                     (__int64 *)&v36)
                + 272) = v30;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v36);
      CSnapAssistControllerBase::_SnapAssistTriggered(
        a1,
        (volatile signed __int32 *)v37,
        v33,
        (__int64)&v31,
        0LL,
        v34,
        (int)v35,
        0LL);
      *(_QWORD *)(a1 + 272) = WindowForView;
    }
    std::vector<Geometry::CRect>::_Tidy((__int64)&v37);
LABEL_35:
    if ( (_QWORD)v31 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
        (__int64 *)v31,
        *((__int64 **)&v31 + 1));
      std::_Deallocate<16>((void *)v31, (struct std::nothrow_t *)((v32 - v31) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_38;
  }
  v11 = (unsigned int)v8;
  v12 = 42LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)v11);
LABEL_39:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing(v43);
  return v10;
}
