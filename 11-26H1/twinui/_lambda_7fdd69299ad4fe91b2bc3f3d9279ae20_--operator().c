/*
 * XREFs of _lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_::operator() @ 0x1801E639C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7fdd69299ad4fe91b2bc3f3d9279ae20___::Run @ 0x1801EC0C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7fdd69299ad4fe91b2bc3f3d9279ae20___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800A4CF8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1801E36CC (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x1801E5BCC (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x1801ED020 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7fdd69299ad4fe91b2bc3f3d9279ae20_::operator()(__int64 *a1)
{
  int v2; // eax
  void *v4; // [rsp+20h] [rbp-178h]
  _BYTE v5[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v5);
  v2 = ActivateApplicationForLaunch(*a1, (__int64)&pszDefault, *a1, 0, v4, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x743,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v5,
    0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v5);
  return 0LL;
}
