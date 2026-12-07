/*
 * XREFs of ?AddRef@PriorityBoostHelper@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@PriorityBoostHelper@@UEAAKXZ
 */

__int64 __fastcall PriorityBoostHelper::AddRef(__int64 a1, volatile int *a2)
{
  return PriorityBoostHelper::AddRef((PriorityBoostHelper *)(a1 - 32), a2);
}
