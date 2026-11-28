/*
 * XREFs of ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C
 * Callers:
 *     ?OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z @ 0x18005E760 (-OnApplicationActivatedForLaunch@ProcessPriorityClassBoostWithTimeout@@QEAAJJKU_FILETIME@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x18005E7B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$$V@PriorityBoost@StartMenuExperienceTelemetry@@SA?AV01@XZ @ 0x1800B7DEC (--$Start@$$$V@PriorityBoost@StartMenuExperienceTelemetry@@SA-AV01@XZ.c)
 *     ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C (-_Delete@-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@.c)
 *     ?BoostProcessPriorityClass@ProcessPriorityClassBoost@@QEAAJK@Z @ 0x1800B7E4C (-BoostProcessPriorityClass@ProcessPriorityClassBoost@@QEAAJK@Z.c)
 *     ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8 (--0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z.c)
 *     ??1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B8040 (--1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ProcessPriorityClassBoostWithTimeout::StartPriorityBoost(
        PVOID pv,
        unsigned int a2,
        struct _FILETIME a3)
{
  unsigned int v5; // ebx
  _TP_WAIT *ThreadpoolWait; // rax
  ProcessPriorityClassBoost *v8; // rax
  ProcessPriorityClassBoost *v9; // rdi
  int v10; // eax
  RTL_SRWLOCK v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  _FILETIME pftTimeout; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  _BYTE v18[320]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v17 = -2LL;
  pftTimeout = a3;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)pv + 2, &SRWLock);
  if ( *((_BYTE *)pv + 28) )
  {
    v5 = -2147023649;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\processpriorityclassboost.cpp",
      (const char *)0x800704DFLL);
    goto LABEL_3;
  }
  StartMenuExperienceTelemetry::PriorityBoost::Start<>(v18);
  ThreadpoolWait = CreateThreadpoolWait(lambda_c866ed151223a064792d392cc136400c_::_helper_func_cdecl_, pv, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (_TP_WAIT **)pv + 1,
    ThreadpoolWait);
  if ( !*((_QWORD *)pv + 1) )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\processpriorityclassboost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  v8 = (ProcessPriorityClassBoost *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v14 = v8;
  if ( v8 )
    v9 = ProcessPriorityClassBoost::ProcessPriorityClassBoost(
           v8,
           (struct StartMenuExperienceTelemetry::PriorityBoost *)v18);
  else
    v9 = 0LL;
  *(_QWORD *)v14 = v9;
  if ( !v9 )
  {
    v5 = -2147024882;
    v12 = 2147942414LL;
    v13 = 58LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\processpriorityclassboost.cpp",
      (const char *)v12);
    goto LABEL_12;
  }
  v10 = ProcessPriorityClassBoost::BoostProcessPriorityClass(v9, a2);
  v5 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 59LL;
    goto LABEL_18;
  }
  v11.Ptr = *(PVOID *)pv;
  *(_QWORD *)pv = v9;
  *(RTL_SRWLOCK *)v14 = v11;
  SetThreadpoolWait(*((PTP_WAIT *)pv + 1), *(HANDLE *)v9, &pftTimeout);
  v5 = 0;
LABEL_12:
  wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete(v14);
LABEL_13:
  StartMenuExperienceTelemetry::PriorityBoost::~PriorityBoost((StartMenuExperienceTelemetry::PriorityBoost *)v18);
LABEL_3:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v5;
}
