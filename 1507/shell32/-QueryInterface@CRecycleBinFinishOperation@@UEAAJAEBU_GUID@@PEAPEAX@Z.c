/*
 * XREFs of ?QueryInterface@CRecycleBinFinishOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180349AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinFinishOperation::QueryInterface(
        CRecycleBinFinishOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180697228, a2, a3);
}
