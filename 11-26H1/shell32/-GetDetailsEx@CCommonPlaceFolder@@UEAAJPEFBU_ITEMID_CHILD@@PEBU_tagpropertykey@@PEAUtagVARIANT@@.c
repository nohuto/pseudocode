/*
 * XREFs of ?GetDetailsEx@CCommonPlaceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180428720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::GetDetailsEx(
        CCommonPlaceFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  *(_OWORD *)&a4->vt = 0LL;
  a4->pRecInfo = 0LL;
  return 2147500033LL;
}
