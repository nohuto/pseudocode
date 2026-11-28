/*
 * XREFs of ?QueryInterface@CCalculateFileChecksum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805896B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCalculateFileChecksum::QueryInterface(
        CCalculateFileChecksum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCalculateFileChecksum::QueryInterface'::`2'::qit, a2, a3);
}
