/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 * Callers:
 *     ?CalculateSnapRegion@DefaultSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@TopBottomSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 * Callees:
 *     ??$?4VApplicationViewEventRegistration@details@AppViewEventHelpers@@X@?$com_ptr_t@VApplicationViewEventRegistration@details@AppViewEventHelpers@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@VApplicationViewEventRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@1@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegionAnchorLocations@1@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@HPEAUFillCandidate@1@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegionAnchorLocations@1@0PEAW4Edge@1@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        RECT *a1,
        char a2,
        SnapRectHelpers *a3,
        volatile signed __int32 *a4,
        tagRECT *lprc,
        __int64 a6)
{
  RECT v10; // xmm0
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 **v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v16; // xmm6
  volatile signed __int32 *v17; // rdi
  struct IImmersiveMonitor *v18; // rdx
  int v19; // r12d
  int v20; // r15d
  __int64 v21; // rdi
  volatile signed __int32 *v22; // r14
  int v23; // r14d
  int v24; // eax
  __int64 v25; // rbx
  int v26; // r13d
  int v27; // eax
  RECT *v28; // rax
  RECT *v29; // rax
  int SnapRegionAnchorLocations; // eax
  LONG bottom; // eax
  LONG top; // eax
  volatile signed __int32 *v33; // rcx
  int v34; // ebx
  LONG right; // eax
  int v36; // edi
  bool v37; // zf
  LONG left; // eax
  volatile signed __int32 *v39; // rcx
  int v40; // ebx
  RECT v41; // xmm6
  volatile signed __int32 *v42; // rdi
  __int64 *v43; // [rsp+28h] [rbp-E0h]
  int v44; // [rsp+30h] [rbp-D8h]
  volatile signed __int32 *v45; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+60h] [rbp-A8h] BYREF
  RECT *v49; // [rsp+70h] [rbp-98h]
  LPRECT lprcDst; // [rsp+78h] [rbp-90h]
  void **v51; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v52[48]; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v53; // [rsp+C0h] [rbp-48h] BYREF
  RECT v54; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v55[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v56; // [rsp+E8h] [rbp-20h] BYREF
  RECT rcSrc; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v55[0] = a4;
  v49 = a1;
  lprcDst = lprc;
  SetRectEmpty(lprc);
  if ( a6 )
  {
    *(_OWORD *)a6 = 0LL;
    *(_OWORD *)(a6 + 16) = 0LL;
    *(_OWORD *)(a6 + 32) = 0LL;
  }
  v10 = *a1;
  rcSrc = *a1;
  if ( (a2 & 1) == 0 )
  {
    v45 = 0LL;
    v11 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v45);
    *(_QWORD *)&v54.left = v11;
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
    *((RECT *)v11 + 17) = v10;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v11 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v54);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v54);
    if ( v45 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v45 + 2)) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset(&v45);
    }
    v12 = tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v45);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v12 + 2), &v48);
    v51 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v52,
      (struct wil::details::IFailureCallback *)&v51,
      0LL,
      1);
    v53 = v45;
    if ( v45 )
    {
      _InterlockedIncrement(v45 + 94);
    }
    v56 = 0LL;
    v13 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)a3 + 88LL))(a3, &v56);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1452LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v13);
      tip2::test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>((__int64)&v51);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v45);
      return v14;
    }
    v16 = v56;
    v17 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v45);
    *(_QWORD *)&v54.left = v17;
    if ( v17 )
    {
      _InterlockedIncrement(v17 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v17 + 2));
    *((_OWORD *)v17 + 18) = v16;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v17 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v54);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v54);
    v19 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a3, v18);
    v20 = 0;
    v21 = v19 + a1->top - DWORD1(v56) <= (unsigned int)(2 * v19);
    if ( v19 + a1->bottom - HIDWORD(v56) <= (unsigned int)(2 * v19) )
    {
      LODWORD(v21) = v21 | 4;
    }
    if ( a1->left - ((int)v56 - v19) <= (unsigned int)(2 * v19) )
    {
      LODWORD(v21) = v21 | 2;
    }
    if ( v19 + a1->right - DWORD2(v56) <= (unsigned int)(2 * v19) )
    {
      LODWORD(v21) = v21 | 8;
    }
    v22 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v45);
    *(_QWORD *)&v54.left = v22;
    if ( v22 )
    {
      _InterlockedIncrement(v22 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v22 + 2));
    *((_DWORD *)v22 + 80) = v21;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v22 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v54);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v54);
    v46 = 0LL;
    v23 = 0;
    v47 = 0LL;
    if ( (v21 & 0xA) != 0xA )
    {
      v24 = SnapLayoutHelpers::DetermineFillWindow(
              v21,
              (__int64)a4,
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsVerticalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryVerticalEdge,
              v43,
              v44,
              &v46);
      v23 = v47;
      if ( v24 < 0 )
      {
        v23 = 0;
      }
      LODWORD(v47) = v23;
    }
    v25 = 0LL;
    v48 = 0uLL;
    v26 = 0;
    if ( (v21 & 5) != 5 )
    {
      v27 = SnapLayoutHelpers::DetermineFillWindow(
              v21,
              (__int64)v55[0],
              (unsigned __int8 (__fastcall *)(_QWORD))SnapLayoutHelpers::IsHorizontalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, char *))SnapLayoutHelpers::HasComplementaryHorizontalEdge,
              v43,
              v44,
              (__int64 *)&v48);
      v20 = DWORD2(v48);
      if ( v27 < 0 )
      {
        v20 = 0;
      }
      DWORD2(v48) = v20;
      v26 = HIDWORD(v48);
      v25 = v48;
    }
    if ( v23 == 1 && v20 == 1 )
    {
      v28 = (RECT *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v46 + 48LL))(v46, v55);
      v54.left = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v28, &v56, v19);
      v29 = (RECT *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v25 + 48LL))(v25, v55);
      SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(v29, &v56, v19);
      if ( (SnapRegionAnchorLocations & 0xA) == 0xA )
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(v21, v54.left, (int *)&v48 + 3);
        wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
          (__int64 *)&v48,
          &v46);
        v26 = HIDWORD(v48);
        v20 = DWORD2(v48);
        v25 = v48;
      }
      else
      {
        SnapLayoutHelpers::HasNonComplementaryEdge(v21, SnapRegionAnchorLocations, (int *)&v47 + 1);
        wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
          &v46,
          (__int64 *)&v48);
        v23 = v47;
      }
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v25 + 48LL))(v25, &v54);
      if ( (v21 & 1) != 0 )
      {
        bottom = v54.bottom;
        if ( v26 == 1 )
        {
          bottom = v54.top;
        }
        rcSrc.bottom = bottom;
      }
      else if ( (v21 & 4) != 0 )
      {
        top = v54.bottom;
        if ( v26 == 1 )
        {
          top = v54.top;
        }
        rcSrc.top = top;
      }
      v33 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v45, v55);
      *(RECT *)(v33 + 87) = v54;
      if ( !*((_BYTE *)v33 + 364) )
      {
        *((_BYTE *)v33 + 364) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(v55);
      v34 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v54, &v56, v19);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                     &v45,
                     v55)
      + 92) = v34;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(v55);
    }
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v46 + 48LL))(v46, &v54);
      if ( (v21 & 2) != 0 )
      {
        right = v54.right;
        v36 = HIDWORD(v47);
        if ( HIDWORD(v47) == 2 )
        {
          right = v54.left;
        }
        rcSrc.right = right;
      }
      else
      {
        v37 = (v21 & 8) == 0;
        v36 = HIDWORD(v47);
        if ( !v37 )
        {
          left = v54.right;
          if ( HIDWORD(v47) == 2 )
          {
            left = v54.left;
          }
          rcSrc.left = left;
        }
      }
      v39 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(&v45, v55);
      *(RECT *)(v39 + 81) = v54;
      if ( !*((_BYTE *)v39 + 340) )
      {
        *((_BYTE *)v39 + 340) = 1;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(v55);
      v40 = SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v54, &v56, v19);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::operator->(
                     &v45,
                     v55)
      + 86) = v40;
      tip2::test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>(v55);
    }
    else
    {
      v36 = HIDWORD(v47);
    }
    v41 = rcSrc;
    if ( a6 )
    {
      *(_DWORD *)a6 = v23;
      *(_DWORD *)(a6 + 4) = v20;
      *(_DWORD *)(a6 + 8) = v36;
      *(_DWORD *)(a6 + 12) = v26;
      *(RECT *)(a6 + 16) = *v49;
      *(RECT *)(a6 + 32) = v41;
    }
    v42 = *tip2::tip_test<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>>::ensure_data(&v45);
    *(_QWORD *)&v54.left = v42;
    if ( v42 )
    {
      _InterlockedIncrement(v42 + 94);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v42 + 2));
    *((RECT *)v42 + 19) = v41;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v42 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v54);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v54);
    if ( v45 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v45 + 2));
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v53);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v52);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SmartFillTest,_tip_SmartFillTest>,wil::err_returncode_policy>(&v45);
  }
  CopyRect(lprcDst, &rcSrc);
  return 0LL;
}
