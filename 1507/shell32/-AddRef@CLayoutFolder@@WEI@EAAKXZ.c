/*
 * XREFs of ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x18016A390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 72));
}
