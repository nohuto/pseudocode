/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     SaveTopViewSettings
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z
 */

_BOOL8 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return (GetInheritFlags(a1) & 2) != 0;
}
