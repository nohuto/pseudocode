/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004CB6C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$1 @ 0x1800E2CDD (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--catch$1.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180006D28 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    754LL,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
    0LL,
    0LL,
    retaddr,
    4,
    (unsigned int)a4);
}
