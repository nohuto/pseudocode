/*
 * XREFs of ?GetSmartFillRect@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAJJ_NPEAUIImmersiveMonitor@@KKAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@3@Z
 * Callers:
 *     ?CalculateSnapRegion@ColumnSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@RowSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@1@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDefaultSnapRegionExtents@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAA?AU?$pair@JJ@std@@JIKAEBUCRect@Geometry@@@Z
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpaceForTwoRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@SA_NKKI@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::GetSmartFillRect(
        void (__fastcall ***a1)(_QWORD, int *, __int64),
        int a2,
        __int64 a3,
        volatile signed __int32 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8,
        volatile signed __int32 *a9)
{
  volatile signed __int32 **v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v15; // xmm6
  struct IImmersiveMonitor *v16; // rdx
  volatile signed __int32 *v17; // rax
  int v18; // ebx
  int v19; // esi
  int v20; // r13d
  int v21; // r14d
  int v22; // r15d
  int v23; // r12d
  bool i; // zf
  int *v25; // rcx
  int *v26; // rcx
  int *v27; // rcx
  int *v28; // rax
  int v29; // eax
  int v30; // edi
  unsigned int v31; // edi
  __int64 v32; // rcx
  int v33; // ecx
  void (__fastcall ***v34)(_QWORD, int *, __int64); // r13
  unsigned int v35; // r14d
  unsigned int v36; // edi
  int v37; // r12d
  int v38; // r15d
  _OWORD *v39; // rax
  _OWORD *v40; // rax
  int v41; // ebx
  int v42; // edi
  int v43; // esi
  int v44; // r14d
  volatile signed __int32 *v45; // rcx
  __int64 v47; // [rsp+20h] [rbp-E0h]
  char v48; // [rsp+40h] [rbp-C0h]
  char v49; // [rsp+41h] [rbp-BFh]
  char v50; // [rsp+42h] [rbp-BEh]
  char v51; // [rsp+43h] [rbp-BDh]
  char v52; // [rsp+44h] [rbp-BCh]
  char v53; // [rsp+45h] [rbp-BBh]
  volatile signed __int32 *v54; // [rsp+48h] [rbp-B8h] BYREF
  int v55; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+54h] [rbp-ACh] BYREF
  volatile signed __int32 *v57; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v58; // [rsp+60h] [rbp-A0h] BYREF
  int v59; // [rsp+64h] [rbp-9Ch]
  void (__fastcall ***v60)(_QWORD, int *, __int64); // [rsp+68h] [rbp-98h]
  int v61; // [rsp+70h] [rbp-90h] BYREF
  int v62; // [rsp+74h] [rbp-8Ch]
  int v63; // [rsp+78h] [rbp-88h]
  int v64; // [rsp+7Ch] [rbp-84h]
  int v65; // [rsp+80h] [rbp-80h]
  int v66; // [rsp+88h] [rbp-78h] BYREF
  char v67; // [rsp+8Ch] [rbp-74h]
  int v68; // [rsp+90h] [rbp-70h] BYREF
  char v69; // [rsp+94h] [rbp-6Ch]
  int v70; // [rsp+98h] [rbp-68h] BYREF
  char v71; // [rsp+9Ch] [rbp-64h]
  int v72; // [rsp+A0h] [rbp-60h] BYREF
  char v73; // [rsp+A4h] [rbp-5Ch]
  int v74; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v75; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v76; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v77[2]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v78[2]; // [rsp+C8h] [rbp-38h] BYREF
  int *v79; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v80; // [rsp+D8h] [rbp-28h]
  void **v81; // [rsp+E0h] [rbp-20h] BYREF
  char v82[48]; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v83; // [rsp+118h] [rbp+18h]
  __int128 v84; // [rsp+120h] [rbp+20h] BYREF
  __int128 v85; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v75 = a4;
  v63 = a2;
  v60 = a1;
  v79 = a8;
  v76 = a9;
  v57 = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v57,
                 &v54)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v54);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v57,
                 &v54)
  + 74) = 616;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v54);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v57,
                 &v54)
  + 75) = 616;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v54);
  if ( v57 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v57 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>::reset(&v57);
  }
  v12 = tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::ensure_data(&v57);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v12 + 2), &v85);
  v81 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v82,
    (struct wil::details::IFailureCallback *)&v81,
    0LL,
    1);
  v83 = v57;
  if ( v57 )
  {
    _InterlockedIncrement(v57 + 80);
  }
  v84 = 0LL;
  v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)a4 + 88LL))(a4, &v84);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1790LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_74;
  }
  v15 = v84;
  *(_OWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v57,
                 &v54)
            + 69) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v54);
  (**a1)(a1, &v61, (__int64)&v84);
  (*a1)[1](a1, v77, (__int64)&v84);
  v59 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor((SnapRectHelpers *)a4, v16);
  v65 = v77[0];
  v64 = v77[1];
  v50 = 0;
  v48 = 0;
  v51 = 0;
  v52 = 0;
  v49 = 0;
  v53 = 0;
  v17 = *(volatile signed __int32 **)a7;
  v80 = (volatile signed __int32 *)(*(_QWORD *)a7 + 8LL * *(_QWORD *)(a7 + 8));
  v18 = v66;
  v19 = v68;
  v20 = v70;
  v21 = v72;
  v22 = v59;
  v23 = v59;
  for ( i = v17 == v80; ; i = v54 + 2 == v80 )
  {
    v54 = v17;
    if ( i )
    {
      break;
    }
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v17 + 48LL))(*(_QWORD *)v17, &v85);
    (**v60)(v60, &v55, (__int64)&v85);
    if ( v55 > a2 || a2 > v56 )
    {
      (*v60)[1](v60, v78, (__int64)&v85);
      if ( v78[0] <= v64 && v65 <= v78[1] )
      {
        if ( v59 + v55 - v61 <= (unsigned int)(2 * v59) )
        {
          v25 = &v56;
          if ( v51 && v20 >= v56 )
          {
            v25 = &v70;
          }
          v71 = 0;
          v20 = *v25;
          v70 = *v25;
          v51 = 1;
        }
        if ( v59 + v56 - v62 <= (unsigned int)(2 * v59) )
        {
          v26 = &v55;
          if ( v52 && v55 >= v21 )
          {
            v26 = &v72;
          }
          v73 = 0;
          v21 = *v26;
          v72 = *v26;
          v52 = 1;
        }
        if ( v55 <= a2 )
        {
          v28 = &v56;
          if ( v50 && v18 >= v56 )
          {
            v28 = &v66;
          }
          v67 = 0;
          v18 = *v28;
          v66 = *v28;
          v50 = 1;
        }
        else
        {
          v27 = &v55;
          if ( v48 && v55 >= v19 )
          {
            v27 = &v68;
          }
          v69 = 0;
          v19 = *v27;
          v68 = *v27;
          v48 = 1;
        }
      }
    }
    else
    {
      if ( v49 )
      {
        if ( v55 < v23 )
        {
          v23 = v55;
        }
      }
      else
      {
        v23 = v55;
      }
      v49 = 1;
      if ( v53 )
      {
        if ( v22 < v56 )
        {
          v22 = v56;
        }
      }
      else
      {
        v22 = v56;
      }
      v53 = 1;
    }
    v17 = v54 + 2;
  }
  v58 = 0;
  v74 = 0;
  v29 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *, int *))(*(_QWORD *)v75 + 112LL))(
          v75,
          &v58,
          &v74);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1882LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v29);
    v14 = v30;
    goto LABEL_74;
  }
  v31 = v58;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
                 &v57,
                 &v75)
  + 73) = v31;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v75);
  if ( v50 )
  {
    if ( !v48 )
    {
      if ( v51 && v20 == v18 && SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(v32, v62 - v18, v58) )
      {
        v19 = v62;
        v33 = (v62 - v18) / 2 + v18;
        goto LABEL_53;
      }
      v19 = v62;
    }
LABEL_63:
    v34 = v60;
    goto LABEL_65;
  }
  if ( v48 )
  {
    if ( v52 && v21 == v19 && SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(v32, v19 - v61, v58) )
    {
      v18 = v61;
      v33 = v19 - (v19 - v61) / 2;
LABEL_53:
      v34 = v60;
      if ( v63 <= v33 )
      {
        v19 = v33;
      }
      else
      {
        v18 = v33;
      }
      goto LABEL_65;
    }
    v18 = v61;
    goto LABEL_63;
  }
  v34 = v60;
  SnapLayoutHelpers::SpanningSmartFillSolverBase::GetDefaultSnapRegionExtents(v60, &v54, v63, v58, v47, (__int64)&v84);
  v18 = (int)v54;
  v19 = HIDWORD(v54);
LABEL_65:
  v35 = v18;
  if ( v49 && v23 > v18 )
  {
    v35 = v23;
  }
  v36 = v19;
  if ( v53 && v22 < v19 )
  {
    v36 = v22;
  }
  v37 = v64;
  v38 = v65;
  v39 = (_OWORD *)((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, int *, __int64), __int128 *, _QWORD, _QWORD, int, int))(*v34)[2])(
                    v34,
                    &v85,
                    (unsigned int)v18,
                    (unsigned int)v19,
                    v65,
                    v64);
  *(_OWORD *)v79 = *v39;
  v40 = (_OWORD *)((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, int *, __int64), __int128 *, _QWORD, _QWORD, int, int))(*v34)[2])(
                    v34,
                    &v85,
                    v35,
                    v36,
                    v38,
                    v37);
  *(_OWORD *)v76 = *v40;
  v41 = *v79;
  v42 = v79[1];
  v43 = v79[2];
  v44 = v79[3];
  v45 = *tip2::tip_test<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::operator->(
           &v57,
           &v76);
  *((_DWORD *)v45 + 76) = v41;
  *((_DWORD *)v45 + 77) = v42;
  *((_DWORD *)v45 + 78) = v43;
  *((_DWORD *)v45 + 79) = v44;
  tip2::test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_data_control<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>(&v76);
  if ( v57 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v57 + 2));
  }
  v14 = 0;
LABEL_74:
  tip2::test_watcher<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>::~test_watcher<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>>((__int64)&v81);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ColumnSmartFillTest,_tip_ColumnSmartFillTest>,wil::err_returncode_policy>(&v57);
  return v14;
}
