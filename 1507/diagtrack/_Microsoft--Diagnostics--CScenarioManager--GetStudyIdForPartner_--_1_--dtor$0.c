/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor$0 @ 0x1800E3469
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180144B18 & 0xFFFFFFFE;
  dword_180144B18 &= ~1u;
  return result;
}
