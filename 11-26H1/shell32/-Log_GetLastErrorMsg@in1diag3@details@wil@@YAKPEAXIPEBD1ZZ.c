/*
 * XREFs of ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x1803B1CCC
 * Callers:
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x1803B96E0 (-TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$ReportFailure_GetLastErrorMsg@$01@details@wil@@YAKPEAXIPEBD1101PEAD@Z @ 0x1803AF340 (--$ReportFailure_GetLastErrorMsg@$01@details@wil@@YAKPEAXIPEBD1101PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorMsg<2>(
           this,
           a2,
           a3,
           a4,
           v6,
           retaddr,
           (unsigned __int64)a4,
           (char *)&a5);
}
