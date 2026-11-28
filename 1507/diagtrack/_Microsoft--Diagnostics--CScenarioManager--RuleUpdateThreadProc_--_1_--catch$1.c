/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$1 @ 0x1800E2CDD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004CB6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch_1(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  void *v4; // rdx
  __int64 v5; // r8

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::FailFast_Hr(*(wil::details::in1diag3 **)(a2 + 392), v4, v5, (const char *)v3);
  return Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor_2();
}
