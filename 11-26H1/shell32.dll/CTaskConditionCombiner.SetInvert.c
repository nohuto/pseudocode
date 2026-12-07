/*
 * XREFs of ?SetInvert@CTaskConditionCombiner@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTaskConditionCombiner::SetInvert(CTaskConditionCombiner *this, int a2)
{
  *((_DWORD *)this - 1) = a2;
}
