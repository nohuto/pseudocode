/*
 * XREFs of ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804D69F4
 * Callers:
 *     _lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator() @ 0x1804D3620 (_lambda_dac548bbcfa5ea01df8efadc01bdefe7_--operator().c)
 * Callees:
 *     ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x180203C24 (--$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<0>(
    (__int64)this,
    275LL,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    (__int64)a4,
    v5,
    retaddr,
    v6);
}
