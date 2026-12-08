/*
 * XREFs of ?ReconcileSessionIdleTaskCompletion@WindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?AddSessionIdleTaskCompletion@WindowWrapperBase@@UEAAXXZ
 *     ?PushDesiredNavigationLevelToDerivedClass@WindowWrapperBase@@AEAAXXZ
 *     ?RemoveSessionIdleTaskCompletion@WindowWrapperBase@@UEAAXXZ
 *     ?SetWindowId@WindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??$Start@I@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAI@Z
 *     ??$Start@I@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAI@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::__lambda_55084e4f2abaab1e6a5f5781ce063f25_
 *     _lambda_55084e4f2abaab1e6a5f5781ce063f25_::_lambda_55084e4f2abaab1e6a5f5781ce063f25_
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::__lambda_79917a46c0d9777cd1553539ded46aa9_
 *     _lambda_79917a46c0d9777cd1553539ded46aa9_::_lambda_79917a46c0d9777cd1553539ded46aa9_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_872651ef2fbed137a92f03ff9b7f61da_____lambda_872651ef2fbed137a92f03ff9b7f61da___
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a3222de221babd8ed80f71b88aa5d08_____lambda_9a3222de221babd8ed80f71b88aa5d08___
 */

// Hidden C++ exception states: #wind=8
void __fastcall WindowWrapperBase::ReconcileSessionIdleTaskCompletion(WindowWrapperBase *this)
{
  int v2; // eax
  const char *v3; // r9
  HWND v4; // rbx
  bool v5; // cl
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // r14d
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // r14d
  _QWORD *v13; // rax
  unsigned int v14; // r14d
  volatile signed __int32 **v15; // rax
  __int64 v16; // rbx
  volatile signed __int32 *v17; // rcx
  int v18; // r14d
  int v19; // [rsp+20h] [rbp-308h]
  int v20; // [rsp+20h] [rbp-308h]
  int v21; // [rsp+20h] [rbp-308h]
  volatile signed __int32 *v22; // [rsp+30h] [rbp-2F8h] BYREF
  DWORD dwProcessId; // [rsp+38h] [rbp-2F0h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-2E8h] BYREF
  HWND v25; // [rsp+48h] [rbp-2E0h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+50h] [rbp-2D8h] BYREF
  _QWORD v27[46]; // [rsp+1A0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 216LL))(*((_QWORD *)this + 35));
  try
  {
    v2 = (*(__int64 (**)(void))(*(_QWORD *)this + 144LL))();
    v4 = (HWND)*((int *)this + 74);
    v25 = v4;
    v5 = (unsigned int)(v2 - 3) <= 2;
    v6 = *((_DWORD *)this + 45);
    if ( (v6 & 1) != 0 && v4 && v5 )
    {
      if ( (v6 & 2) == 0 )
      {
        LODWORD(v22) = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 288LL))((char *)this + 16);
        ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::Start<unsigned int>(
          (ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)v26,
          (int *)&v22);
        dwProcessId = 0;
        if ( !GetWindowThreadProcessId(v4, &dwProcessId) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2757LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowwrapperbase.cpp",
            (const char *)0x80070578LL,
            v19);
        }
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          &v24,
          (struct IInspectable *)this);
        v7 = lambda_79917a46c0d9777cd1553539ded46aa9_::_lambda_79917a46c0d9777cd1553539ded46aa9_(
               (__int64)v27,
               (__int64)this,
               (__int64 *)&v24,
               &v25,
               &dwProcessId,
               (__int64)v26);
        v8 = *((_DWORD *)this + 62);
        v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_872651ef2fbed137a92f03ff9b7f61da_____lambda_872651ef2fbed137a92f03ff9b7f61da___(
               &v22,
               v7);
        v10 = (__int64)*v9;
        *v9 = 0LL;
        v11 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v11);
        }
        v12 = SHTaskPoolQueueTask(3LL, 2LL, v8, 0LL, v10, 0LL);
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2779LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowwrapperbase.cpp",
            (const char *)(unsigned int)v12,
            v20);
        }
        lambda_79917a46c0d9777cd1553539ded46aa9_::__lambda_79917a46c0d9777cd1553539ded46aa9_((__int64)v27);
        *((_DWORD *)this + 45) |= 2u;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
        ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion(v26);
      }
    }
    else if ( (v6 & 2) != 0 )
    {
      LODWORD(v22) = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 288LL))((char *)this + 16);
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::Start<unsigned int>(
        (ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)v26,
        (int *)&v22);
      wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
        &v22,
        (struct IInspectable *)this);
      v13 = lambda_55084e4f2abaab1e6a5f5781ce063f25_::_lambda_55084e4f2abaab1e6a5f5781ce063f25_(
              v27,
              (__int64)this,
              (__int64 *)&v22,
              (__int64)v26);
      v14 = *((_DWORD *)this + 62);
      v15 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a3222de221babd8ed80f71b88aa5d08_____lambda_9a3222de221babd8ed80f71b88aa5d08___(
              &v24,
              v13);
      v16 = (__int64)*v15;
      *v15 = 0LL;
      v17 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v17);
      }
      v18 = SHTaskPoolQueueTask(3LL, 2LL, v14, 0LL, v16, 0LL);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2802LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowwrapperbase.cpp",
          (const char *)(unsigned int)v18,
          v21);
      }
      lambda_55084e4f2abaab1e6a5f5781ce063f25_::__lambda_55084e4f2abaab1e6a5f5781ce063f25_((__int64)v27);
      *((_DWORD *)this + 45) &= ~2u;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
      ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion(v26);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xAF7,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windowwrapperbase.cpp",
      v3);
  }
}
