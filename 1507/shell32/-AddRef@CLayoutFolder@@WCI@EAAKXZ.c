/*
 * XREFs of ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1801712C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 40));
}
