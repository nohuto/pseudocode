/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180116D84
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180116DB8 (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     _lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_ @ 0x18027B0A0 (_lambda_450ed0a2ed8433563e7a4f8852d0760c_--_lambda_invoker_cdecl_.c)
 *     _lambda_4c5c73e35d5656749a20c40f00e0f557_::operator() @ 0x18027BAE8 (_lambda_4c5c73e35d5656749a20c40f00e0f557_--operator().c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x180110EE8 (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = -2147024882;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v4);
}
