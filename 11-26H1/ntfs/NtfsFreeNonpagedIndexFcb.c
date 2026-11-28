/*
 * XREFs of NtfsFreeNonpagedIndexFcb @ 0x14002FF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedIndexFcb(char *Buffer, PLOOKASIDE_LIST_EX Lookaside)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExFreePoolWithTag(Buffer, 0);
}
