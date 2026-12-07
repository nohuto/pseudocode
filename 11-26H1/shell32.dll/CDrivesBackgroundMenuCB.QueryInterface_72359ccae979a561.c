/*
 * XREFs of ?QueryInterface@CDrivesBackgroundMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDrivesBackgroundMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDrivesBackgroundMenuCB::QueryInterface(
        CDrivesBackgroundMenuCB *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806212C8, a2, a3);
}
