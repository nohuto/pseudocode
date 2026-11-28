/*
 * XREFs of ?GetDetailsEx@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016C8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder2Shim::GetDetailsEx(
        CFolder2Shim *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  *(_OWORD *)&a4->vt = 0uLL;
  a4->pRecInfo = 0LL;
  return 2147500033LL;
}
