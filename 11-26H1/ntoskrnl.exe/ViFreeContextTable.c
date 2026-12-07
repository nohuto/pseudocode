/*
 * XREFs of ViFreeContextTable
 * Callers:
 *     VfInsertContext
 *     VfRemoveContext
 * Callees:
 *     ExFreeToNPagedLookasideList
 */

void __fastcall ViFreeContextTable(PVOID Entry)
{
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViObjectContextTableLookaside, Entry);
}
