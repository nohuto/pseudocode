/*
 * XREFs of ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopHotKeyWindow@@AEAAJPEA_NPEAUIVirtualDesktop@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@IUtagRECT@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$com_ptr_t@VVirtualDesktopGestureWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVVirtualDesktopGestureWindow@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VVirtualDesktopGestureWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@@1@XZ
 *     ?Release@?$merged_data@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_04248051689ef0e7d1c638f5bd4b2530_::__lambda_04248051689ef0e7d1c638f5bd4b2530_
 *     _lambda_04248051689ef0e7d1c638f5bd4b2530_::_lambda_04248051689ef0e7d1c638f5bd4b2530__0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_04248051689ef0e7d1c638f5bd4b2530___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromWallpaperPathAsync(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4,
        int a5,
        __int64 a6)
{
  volatile signed __int32 **v10; // r14
  volatile signed __int32 *v11; // rdx
  volatile signed __int32 *v12; // rcx
  BOOL v13; // ebx
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *, _QWORD, __int64 *); // r14
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  int v23; // eax
  volatile int *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  volatile int *v27; // rdx
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v30; // [rsp+68h] [rbp-98h] BYREF
  int v31[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38[14]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v34 = a4;
  v10 = (volatile signed __int32 **)(a1 + 320);
  v11 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>>((struct wil::details::IFailureCallback *)v38)
                                   + 7);
  v12 = *v10;
  *v10 = v11;
  if ( v11 )
  {
    _InterlockedIncrement(v11 + 70);
  }
  if ( v12 )
  {
    tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>::Release(v12);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_watcher<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>((__int64)v38);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 320),
                 &v30)
  + 68) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>(&v30);
  v13 = *(_DWORD *)(a1 + 228) != 2;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 320),
                 &v30)
  + 69) = v13;
  tip2::test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>::~test_data_control<tip2::details::merged_data<_tip_LoadCustomVDWallpaperWithGesturePerfTest,_tip_LoadCustomVDWallpaperWithGesturePerfTest>>(&v30);
  v30 = 0LL;
  v33 = 0LL;
  v14 = (volatile signed __int32 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(*(_QWORD *)(a1 + 40));
  v15 = v14;
  v30 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v16 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, __int64 *))(*(_QWORD *)v15 + 32LL);
  v17 = v33;
  v33 = 0LL;
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v16(v15, 0LL, &v33);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v32 = 0LL;
    v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 80LL))(*(_QWORD *)(a1 + 40));
    v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v20;
    v32 = v20;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    }
    v29 = 0LL;
    v22 = (**v21)(v21, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v29);
    v19 = v22;
    if ( v22 >= 0 )
    {
      *(_QWORD *)v31 = 0LL;
      v23 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v31);
      v19 = v23;
      if ( v23 >= 0 )
      {
        wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>(
          &v34,
          a1);
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          &v36,
          a2);
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          &v35,
          a6);
        *(_QWORD *)&v37 = 0LL;
        DWORD2(v37) = *(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 184);
        HIDWORD(v37) = *(_DWORD *)(a1 + 196) - *(_DWORD *)(a1 + 188);
        lambda_04248051689ef0e7d1c638f5bd4b2530_::_lambda_04248051689ef0e7d1c638f5bd4b2530__0(
          (__int64)v38,
          (__int64 *)&v34,
          a3,
          &v37,
          (__int64 *)v31,
          &v33,
          &v29,
          &v36,
          (_QWORD *)(a1 + 56),
          a4,
          a5,
          &v35);
        v26 = Windows::Internal::ComTaskPool::QueueTask__lambda_04248051689ef0e7d1c638f5bd4b2530___(v25, v38);
        v19 = v26;
        if ( v26 >= 0 )
        {
          lambda_04248051689ef0e7d1c638f5bd4b2530_::__lambda_04248051689ef0e7d1c638f5bd4b2530_(v38);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
          wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::~com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>((__int64 *)&v34);
          wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
            (__int64 *)v31,
            v27);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
          v19 = 0;
          goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1130LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v26);
        lambda_04248051689ef0e7d1c638f5bd4b2530_::__lambda_04248051689ef0e7d1c638f5bd4b2530_(v38);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
        wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::~com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>((__int64 *)&v34);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1040LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v23);
      }
      wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
        (__int64 *)v31,
        v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v22);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v18);
  }
LABEL_22:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
  __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ((__int64)a4);
  return v19;
}
