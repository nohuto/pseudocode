/*
 * XREFs of ?OnViewEvent@RetailDemoExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_7fc57b13763db53279fad6e8afb57678_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_7fc57b13763db53279fad6e8afb57678_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 *     ?_RestoreWorkingArea@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SetDefaults@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_Show@RetailDemoExperienceManager@@AEAAXXZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall RetailDemoExperienceManager::OnViewEvent(
        RetailDemoExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, char *); // rbx
  __int64 **v9; // r14
  int v10; // eax
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  _QWORD *v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  _QWORD *v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  LONG WindowLongW; // eax
  LONG v25; // eax
  int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  const char *v30; // r9
  __int64 result; // rax
  int v32[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v33; // [rsp+28h] [rbp-80h] BYREF
  __int128 v34; // [rsp+30h] [rbp-78h] BYREF
  _RTL_CRITICAL_SECTION *v35[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v36; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v37[72]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 *v39; // [rsp+C0h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+C8h] [rbp+20h] BYREF

  wil::EnterCriticalSection(v35, (_RTL_CRITICAL_SECTION *)((char *)this + 464));
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a3 + 48LL))();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        640LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v32[0]);
    }
    v7 = *((_QWORD *)this + 24);
    v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 24LL);
    v9 = (__int64 **)((char *)this + 200);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 25);
    v10 = v8(v7, (char *)this + 200);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        644LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        v32[0]);
    }
    v39 = 0LL;
    v11 = *v9;
    v12 = **v9;
    v39 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v12 + 32))(v11, &v39);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        648LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v32[0]);
    }
    v14 = (_QWORD *)((char *)this + 248);
    if ( *((_QWORD *)this + 34) > 7uLL )
    {
      v14 = (_QWORD *)*v14;
    }
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, __int64))(*v39 + 72))(v39, v14, 1LL);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        651LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v15,
        v32[0]);
    }
    *(_QWORD *)v32 = 0LL;
    v16 = *v39;
    *(_QWORD *)v32 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64 *, int *))(v16 + 144))(v39, v32);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        655LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v17,
        v32[0]);
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v32 + 48LL))(*(_QWORD *)v32, 1LL, 1LL);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        656LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        v32[0]);
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v32 + 32LL))(*(_QWORD *)v32, 0LL);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        657LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v19,
        v32[0]);
    }
    v20 = (_QWORD *)((char *)this + 240);
    wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=((__int64 *)this + 30, (__int64)a2);
    v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v9 + 104))(*v9, *((_QWORD *)this + 30));
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        661LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v21,
        v32[0]);
    }
    v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v9 + 128))(*v9, 0LL);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        664LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v22,
        v32[0]);
    }
    hWnd = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64 *, HWND *))(*v39 + 24))(v39, &hWnd);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        668LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v23,
        v32[0]);
    }
    WindowLongW = GetWindowLongW(hWnd, -16);
    SetWindowLongW(hWnd, -16, WindowLongW & 0xFF30FFFF);
    v25 = GetWindowLongW(hWnd, -20);
    SetWindowLongW(hWnd, -20, v25 & 0xFFFFFEFF);
    v33 = 0LL;
    v26 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v20)(
            *v20,
            &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
            &v33);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7335LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v26,
        v32[0]);
    }
    *(_QWORD *)&v34 = RetailDemoExperienceManager::OnClientWindowReadyForPresentationChanged;
    DWORD2(v34) = 0;
    v36 = v34;
    *(_QWORD *)&v34 = this;
    v27 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_((__int64)v37, &v34, &v36);
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_7fc57b13763db53279fad6e8afb57678_>(
      (volatile signed __int32 **)&v34,
      v27);
    v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v33 + 80LL))(v33, v34, (char *)this + 440);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        684LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v28,
        v32[0]);
    }
    v29 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v20 + 344LL))(*v20, 4LL);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        687LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v29,
        v32[0]);
    }
    RetailDemoExperienceManager::_Show(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v32);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C3,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
                           v30);
  }
  return result;
}
