/*
 * XREFs of ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x1802C38E8
 * Callers:
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1802C54F0 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A3428 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetFileAttributesFromSFGAOFlags(int a1)
{
  int v2; // edx
  int v3; // ecx
  int result; // eax

  v2 = (a1 & 0x40000) != 0;
  if ( (a1 & 0x80000) != 0 )
    v2 = ((a1 & 0x40000) != 0) + 2;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v2 |= 0x10u;
  v3 = v2 | 0x800;
  if ( (a1 & 0x4000000) == 0 )
    v3 = v2;
  result = v3 | 0x4000;
  if ( (a1 & 0x2000) == 0 )
    result = v3;
  if ( !result )
    return 128;
  return result;
}
