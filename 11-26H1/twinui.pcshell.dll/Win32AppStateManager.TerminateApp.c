/*
 * XREFs of ?TerminateApp@Win32AppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace@AEAPEBGU?$pair@HW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@IW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@2@@std@@PEAX@std@@_N@1@AEAPEBG$$QEAU?$pair@HW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@1@@Z
 *     ??$DebugInfo@AEAY0BK@$$CBG@AppUsageTelemetry@@SAXAEAY0BK@$$CBG@Z
 *     ??$DebugInfo@AEAY0CM@$$CBG@AppUsageTelemetry@@SAXAEAY0CM@$$CBG@Z
 *     ??$GetActivationFactory@UIThreadPoolTimerStatics@Threading@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIThreadPoolTimerStatics@Threading@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_0774abe74d71d40a41a88fc2c42bbab9_::_lambda_0774abe74d71d40a41a88fc2c42bbab9_
 *     wil::MakeAgileCallback_Windows::System::Threading::ITimerElapsedHandler__lambda_47c0868eeef6d2db2a8f89db045b20e4___
 */

// Hidden C++ exception states: #wind=9
void __fastcall Win32AppStateManager::TerminateApp(__int64 a1, __int64 a2, int a3)
{
  char v6; // bl
  const WCHAR *v7; // rcx
  __int64 *v8; // r14
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rbx
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, __int64, __int64, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25[3]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21 = a2;
  wil::AcquireSRWLockExclusive(&v23, (RTL_SRWLOCK *)(a1 + 56));
  std::wstring::wstring((__int64)&v24, a2);
  v6 = Win32AppStateManager::TerminateAppOnce(a1, (const wchar_t *)&v24, a3 == 1);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  if ( v6 )
  {
    LODWORD(v20) = 1;
    HIDWORD(v20) = a3;
    std::_Tree<std::_Tmap_traits<std::wstring,std::pair<unsigned int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::pair<unsigned int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>>>,0>>::_Emplace<unsigned short const * &,std::pair<int,enum Windows::Internal::FamilySafety::AppLimits::TerminationType>>(
      (__int64 *)(a1 + 80),
      (__int64)&v24,
      &v21,
      &v20);
    v8 = (__int64 *)(a1 + 152);
    if ( !*(_QWORD *)(a1 + 152) )
    {
      v9 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
             &v21,
             (struct IInspectable *)a1);
      v10 = lambda_0774abe74d71d40a41a88fc2c42bbab9_::_lambda_0774abe74d71d40a41a88fc2c42bbab9_(&v24, a1, v9);
      wil::MakeAgileCallback_Windows::System::Threading::ITimerElapsedHandler__lambda_47c0868eeef6d2db2a8f89db045b20e4___(
        &v20,
        v10);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v25);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      v11 = 10000000LL * *(unsigned int *)(a1 + 160);
      if ( !*(_QWORD *)(a1 + 144) )
      {
        v12 = wil::GetActivationFactory<Windows::System::Threading::IThreadPoolTimerStatics>((const WCHAR *)&v22);
        v13 = *(_QWORD *)v12;
        *(_QWORD *)v12 = 0LL;
        v14 = *(_QWORD *)(a1 + 144);
        *(_QWORD *)(a1 + 144) = v13;
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
      }
      v15 = *(_QWORD *)(a1 + 144);
      v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v15 + 48LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v8);
      v17 = v16(v15, v20, v11, v8);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          706LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
          (const char *)(unsigned int)v17,
          v19);
      }
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[26]>((const WCHAR *)retaddr);
      v18 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  else
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[44]>(v7);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
}
