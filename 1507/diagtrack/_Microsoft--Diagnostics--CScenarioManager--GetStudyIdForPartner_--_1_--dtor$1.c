/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor$1 @ 0x1800E347F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor_1()
{
  __int64 result; // rax

  result = dword_180144B18 & 0xFFFFFFFD;
  dword_180144B18 &= ~2u;
  return result;
}
