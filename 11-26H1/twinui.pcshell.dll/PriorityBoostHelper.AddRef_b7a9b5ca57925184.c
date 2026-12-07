/*
 * XREFs of ?AddRef@PriorityBoostHelper@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@PriorityBoostHelper@@UEAAKXZ
 */

__int64 __fastcall PriorityBoostHelper::AddRef(__int64 a1, volatile int *a2)
{
  return PriorityBoostHelper::AddRef((PriorityBoostHelper *)(a1 - 16), a2);
}
