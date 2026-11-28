/*
 * XREFs of _lambda_956d3e0455c105a9b9ceaa7c03879059_::operator() @ 0x180075C9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___::Run @ 0x1802339F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_956d3e0455c105a9b9ceaa7c03879059___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x1800761D8 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 */

__int64 lambda_956d3e0455c105a9b9ceaa7c03879059_::operator()()
{
  unsigned int v0; // eax
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v0);
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL);
  v2 = v1 | 0x10000000;
  if ( v1 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x4Cu,
      "WNF Fired when the Experience for the Input Dial restarts");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v2);
    return v2;
  }
}
