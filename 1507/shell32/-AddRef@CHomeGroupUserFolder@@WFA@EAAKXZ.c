/*
 * XREFs of ?AddRef@CHomeGroupUserFolder@@WFA@EAAKXZ @ 0x180172840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 80));
}
