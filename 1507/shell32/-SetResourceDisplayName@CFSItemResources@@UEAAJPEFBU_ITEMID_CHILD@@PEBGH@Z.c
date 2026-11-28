/*
 * XREFs of ?SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x180414AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSItemResources::SetResourceDisplayName(
        const WCHAR *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        int a4)
{
  return SHSetLocalizedName(this + 52, a3, a4);
}
