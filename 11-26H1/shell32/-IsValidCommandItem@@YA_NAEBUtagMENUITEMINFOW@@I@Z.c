/*
 * XREFs of ?IsValidCommandItem@@YA_NAEBUtagMENUITEMINFOW@@I@Z @ 0x180538334
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805384C0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidCommandItem(const struct tagMENUITEMINFOW *a1, UINT a2)
{
  return (a1->fType & 0x800) == 0 && !HIWORD(a1->wID) && a1->wID >= a2;
}
