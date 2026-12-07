/*
 * XREFs of ?_FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z
 * Callers:
 *     ??$FailFast_HrIfNullMsg@UDispatcherQueue@System@Windows@winrt@@$0A@@in1diag3@details@wil@@YAXPEAXIPEBDJAEBUDispatcherQueue@System@Windows@winrt@@1ZZ
 * Callees:
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        wil::details *a5,
        __int64 a6,
        const char *a7,
        char *a8)
{
  int v8; // [rsp+20h] [rbp-38h]
  wil::details *v9; // [rsp+30h] [rbp-28h]

  LODWORD(v9) = (_DWORD)a5;
  wil::details::ReportFailure_HrMsg<3>(
    (__int64)this,
    (unsigned int)a2,
    a3,
    (__int64)a4,
    v8,
    (__int64)a4,
    v9,
    a6,
    (__int64)a7);
}
