/*
 * XREFs of ?QueryInterface@COperationStatusService@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COperationStatusService@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COperationStatusService@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COperationStatusService@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusService::QueryInterface(
        COperationStatusService *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch((char *)this - 48, &`COperationStatusService::QueryInterface'::`2'::qit, a2, a3);
}
