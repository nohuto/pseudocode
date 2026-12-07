/*
 * XREFs of ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInitialTopScrubbingResult@SnapLayoutProvider@@AEBA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SnapLayoutProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateMonitorDataFromPoint@SnapLayoutProvider@@AEAA_NAEBUCPoint@Geometry@@PEAUIApplicationView@@PEAUISnappedWindowModel@@@Z
 *     _anonymous_namespace_::CreateDefaultLayout
 *     _anonymous_namespace_::CreateRowLayout
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLayoutProvider::CalculateSnapRegion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r13
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rdi
  __int128 v10; // xmm6
  volatile signed __int32 *v11; // rdi
  __int128 v12; // xmm6
  volatile signed __int32 *v13; // rdi
  int v14; // eax
  _QWORD *v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64); // rcx
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rdi
  volatile signed __int32 *v19; // rdi
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // edx
  int v24; // eax
  SnapLayoutBase *RowLayout; // rax
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx
  int v29; // [rsp+20h] [rbp-60h]
  _BYTE v30[8]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v31[48]; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v32; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 (__fastcall ***v34)(_QWORD, __int64); // [rsp+B0h] [rbp+30h] BYREF

  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>>((struct wil::details::IFailureCallback *)v30);
  v6 = *(_QWORD *)(a3 + 16);
  v7 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedIncrement(v32 + 88);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *(_QWORD *)(v7 + 69) = v6;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
  if ( SnapLayoutProvider::UpdateMonitorDataFromPoint(
         (SnapLayoutProvider *)a1,
         (const struct tagPOINT *)(a3 + 16),
         *(struct IApplicationView **)a3,
         *(struct ISnappedWindowModel **)(a3 + 8))
    || !*(_QWORD *)(a1 + 136) )
  {
    v8 = anonymous_namespace_::CreateDefaultLayout(&v34, *(_BYTE *)(a1 + 128));
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
      v8);
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v34);
    *(_DWORD *)(a1 + 24) = 1;
  }
  v9 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  *((_BYTE *)v9 + 272) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v9 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
  v10 = *(_OWORD *)(a1 + 56);
  v11 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v11 + 2));
  *(_OWORD *)(v11 + 71) = v10;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v11 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
  v12 = *(_OWORD *)(a1 + 72);
  v13 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v13 + 2));
  *(_OWORD *)(v13 + 75) = v12;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v13 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v14 = *(_DWORD *)(a3 + 32);
    if ( v14 == 2 )
    {
      v15 = operator new(8LL);
      *v15 = &ColumnSnapLayout::`vftable';
      v16 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 136);
      *(_QWORD *)(a1 + 136) = v15;
      if ( v16 )
      {
        (**v16)(v16, 1LL);
      }
      *(_DWORD *)(a1 + 24) = 2;
      if ( (*(_BYTE *)(a3 + 24) & 1) == 0 )
      {
        *(_QWORD *)(a1 + 144) = *std::chrono::steady_clock::now((__int64 *)&v34);
LABEL_18:
        SnapLayoutProvider::CreateInitialTopScrubbingResult(a1, a2, a3);
        v17 = v32;
        v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
        if ( v32 )
        {
          _InterlockedAdd(v32 + 88, 1u);
        }
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v17 + 2));
        *((_BYTE *)v17 + 273) = 0;
        tip2::details::shared_data<0,0,0>::end_update((__int64)(v17 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
        v18 = v32;
        v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
        if ( v32 )
        {
          _InterlockedAdd(v32 + 88, 1u);
        }
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
        *(_OWORD *)(v18 + 83) = *(_OWORD *)(a2 + 20);
        tip2::details::shared_data<0,0,0>::end_update((__int64)(v18 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
        v19 = v32;
        v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
        if ( v32 )
        {
          _InterlockedAdd(v32 + 88, 1u);
        }
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v19 + 2));
        *((_BYTE *)v19 + 274) = 1;
        tip2::details::shared_data<0,0,0>::end_update((__int64)(v19 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v34);
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v34);
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>,wil::err_returncode_policy>(&v32);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v31);
        return a2;
      }
    }
    else if ( *(_BYTE *)(a1 + 128) && ((v14 - 4) & 0xFFFFFFFB) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 8LL))(
        *(_QWORD *)(a1 + 136),
        a2,
        *(_QWORD *)(a1 + 32),
        a1 + 48,
        a3);
      v22 = MulDiv(100, *(_DWORD *)(a1 + 88), 96);
      v23 = *(_DWORD *)(a3 + 20) - v22;
      if ( *(_DWORD *)(a2 + 24) >= v23 )
      {
        v23 = *(_DWORD *)(a2 + 24);
      }
      *(_DWORD *)(a2 + 24) = v23;
      v24 = *(_DWORD *)(a3 + 20) + v22;
      if ( v24 >= *(_DWORD *)(a2 + 32) )
      {
        v24 = *(_DWORD *)(a2 + 32);
      }
      *(_DWORD *)(a2 + 32) = v24;
      RowLayout = anonymous_namespace_::CreateRowLayout((SnapLayoutBase *)&v34);
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
        (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
        RowLayout);
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v34);
      *(_DWORD *)(a1 + 24) = 3;
      goto LABEL_43;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) == 2 )
    {
      if ( *(_DWORD *)(a3 + 32) == 2 )
      {
        if ( 1000000LL * *(_QWORD *)(a1 + 152) >= *std::chrono::steady_clock::now((__int64 *)&v34)
                                                - *(_QWORD *)(a1 + 144) )
        {
          goto LABEL_18;
        }
        goto LABEL_30;
      }
    }
    else
    {
      if ( *(_DWORD *)(a1 + 24) != 3 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          450LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayoutprovider.cpp",
          (const char *)0x8007139FLL,
          v29);
      }
      if ( *(_DWORD *)(a3 + 32) == 8 || *(_DWORD *)(a3 + 32) == 4 )
      {
        goto LABEL_30;
      }
    }
    v21 = anonymous_namespace_::CreateDefaultLayout(&v34, *(_BYTE *)(a1 + 128));
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      (void (__fastcall ****)(_QWORD, __int64))(a1 + 136),
      v21);
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v34);
    *(_DWORD *)(a1 + 24) = 1;
  }
LABEL_30:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 8LL))(
    *(_QWORD *)(a1 + 136),
    a2,
    *(_QWORD *)(a1 + 32),
    a1 + 48,
    a3);
LABEL_43:
  v26 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v26 + 2));
  *((_BYTE *)v26 + 273) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((volatile signed __int32 **)&v34);
  v27 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v27 + 2));
  *(_OWORD *)(v27 + 79) = *(_OWORD *)(a2 + 4);
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((volatile signed __int32 **)&v34);
  v28 = v32;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 88, 1u);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v28 + 2));
  *(_OWORD *)(v28 + 83) = *(_OWORD *)(a2 + 20);
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((volatile signed __int32 **)&v34);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v32 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_SnapLayoutProviderTest,_tip_SnapLayoutProviderTest>>((__int64)v30);
  return a2;
}
