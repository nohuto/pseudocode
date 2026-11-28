/*
 * XREFs of ?GetRoot@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180242C50
 * Callers:
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18009A040 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetRoot(CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(*(const ITEMIDLIST **)((char *)this + (*((_BYTE *)this + 2796) != 0 ? 0xAC0 : 0) + 48), a2);
}
