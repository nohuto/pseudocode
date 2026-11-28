/*
 * XREFs of ?QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC0D0
 * Callers:
 *     ?QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040F670 (-QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040F680 (-QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewPersistHistory::QueryInterface(
        CDefViewPersistHistory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805F7BE0, a2, a3);
}
