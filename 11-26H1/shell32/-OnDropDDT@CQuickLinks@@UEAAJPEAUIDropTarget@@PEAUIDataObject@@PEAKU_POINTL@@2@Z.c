/*
 * XREFs of ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055C598 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18055CCB8 (-_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 */

__int64 __fastcall CQuickLinks::OnDropDDT(
        CQuickLinks *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  unsigned int v10; // edi
  BOOL v11; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( *((_DWORD *)this + 63) != -1 )
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4, a5, a6);
  CQuickLinks::_CreateQuickLinksFolder(this, v14, (unsigned int)a3);
  v10 = 1;
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(a3, DOGIF_TRAVERSE_LINK, &pidl) < 0 )
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4, a5, a6);
  v11 = IsLinkSafe(*((HWND *)this - 6), pidl);
  ILFree(pidl);
  if ( v11 )
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4, a5, a6);
  return v10;
}
