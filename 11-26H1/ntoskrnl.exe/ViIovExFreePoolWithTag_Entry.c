/*
 * XREFs of ViIovExFreePoolWithTag_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfPoolCheckIncorrectFreeApi
 */

void __fastcall ViIovExFreePoolWithTag_Entry(__int64 a1)
{
  VfPoolCheckIncorrectFreeApi(*(_QWORD *)(a1 + 16));
}
