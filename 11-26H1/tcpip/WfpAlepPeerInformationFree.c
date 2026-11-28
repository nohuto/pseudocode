/*
 * XREFs of WfpAlepPeerInformationFree @ 0x140155A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepPeerInformationFree(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
