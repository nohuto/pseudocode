/*
 * XREFs of ?QueryInterface@CAutoplayDeviceEventHandlerInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceEventHandlerInfo::QueryInterface(
        CAutoplayDeviceEventHandlerInfo *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180623980, a2, a3);
}
