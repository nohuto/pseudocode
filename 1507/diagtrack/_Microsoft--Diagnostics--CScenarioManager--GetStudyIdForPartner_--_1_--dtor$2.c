/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor$2 @ 0x1800E3495
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::CScenarioManager::GetStudyIdForPartner_::_1_::dtor_2()
{
  __int64 result; // rax

  result = dword_180144B18 & 0xFFFFFFFB;
  dword_180144B18 &= ~4u;
  return result;
}
