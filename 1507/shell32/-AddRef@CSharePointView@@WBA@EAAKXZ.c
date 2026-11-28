/*
 * XREFs of ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x18016B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 16));
}
