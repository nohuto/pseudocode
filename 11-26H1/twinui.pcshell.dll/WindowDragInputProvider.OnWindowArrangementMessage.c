/*
 * XREFs of ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callers:
 *     ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@1@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_@@CA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics@Profile@System@WindowsUdk@winrt@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@2@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowDragInputProvider::OnWindowArrangementMessage(
        WindowDragInputProvider *this,
        int a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  const struct winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics *v7; // rcx
  int v8; // ebx
  int v9; // ebx
  int v11; // ebx
  unsigned int v12; // eax
  int v13[16]; // [rsp+20h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+80h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+90h] [rbp+30h] BYREF

  v16 = a3;
  v7 = (WindowDragInputProvider *)((char *)this + 40);
  if ( !*(_QWORD *)v7 || _lambda_eb21f5065b31fe54e3e22ffca6c3b9a9_::_lambda_invoker_cdecl_(v7) )
  {
    return 0LL;
  }
  v16 = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v16,
                 &v15)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v15);
  tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::start_and_watch_errors(
    &v16,
    (__int64)v13);
  v8 = a2 - 833;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      v12 = wil::verify_hresult<long>(0x80070057);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        195LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
        (const char *)v12,
        v13[0]);
    }
    v9 = *(_DWORD *)(a4 + 8);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                   &v16,
                   &v15)
    + 69) = v9;
    tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v15);
    if ( *(_DWORD *)(a4 + 8) == 3 )
    {
      WindowDragInputProvider::OnArrangementReset(this, (const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *)(a4 + 16));
    }
    goto LABEL_7;
  }
  v11 = *(_DWORD *)(a4 + 8);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v16,
                 &v15)
  + 69) = v11;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v15);
  if ( *(_DWORD *)(a4 + 8) )
  {
LABEL_7:
    if ( v16 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v16 + 2));
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)v13);
    wil::com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>(&v16);
    return 0LL;
  }
  WindowDragInputProvider::OnGetArrangementRects(this, (struct _WINDOW_ARRANGEMENT_INFO *)(a4 + 16));
  tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)v13);
  wil::com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>(&v16);
  return 1LL;
}
