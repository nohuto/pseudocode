/*
 * XREFs of ?QueryInterface@CFormatForDisplayHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatForDisplayHelper::QueryInterface(
        CFormatForDisplayHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806136E0, a2, a3);
}
