/*
 * XREFs of ?GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180391310
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetDetailsEx@CLibrariesFolderBase@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180466EB0 (-_OnGetDetailsEx@CLibrariesFolderBase@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBU_tagprope.c)
 */

int __fastcall CPublishedItemsFolder::GetDetailsEx(
        CPublishedItemsFolder *this,
        struct IShellFolder2 *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  return CLibrariesFolderBase::_OnGetDetailsEx(
           (CPublishedItemsFolder *)((char *)this - 32),
           a2,
           (const struct _ITEMID_CHILD *)a2,
           a3,
           a4);
}
