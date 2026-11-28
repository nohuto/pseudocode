/*
 * XREFs of ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180413040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::GetResourceDisplayName(
        const WCHAR *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        UINT a4,
        int *a5)
{
  return SHGetLocalizedName(this + 52, a3, a4, a5);
}
