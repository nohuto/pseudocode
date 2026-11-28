/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor$4 @ 0x1800E2CB9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(a2 + 136);
}
