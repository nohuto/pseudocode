/*
 * XREFs of FilterOnAttributes @ 0x18006BABC
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006B600 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180273C80 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18046CDEC (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FilterOnAttributes(int a1, char a2, int a3)
{
  unsigned int v3; // r9d
  bool v4; // zf

  v3 = 0;
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 )
      return 0LL;
    v4 = (a2 & 0x20) == 0;
  }
  else
  {
    v4 = (a2 & 0x40) == 0;
  }
  if ( v4 )
    return 0LL;
  LOBYTE(v3) = (a1 & 0x80000) == 0 || a2 < 0;
  return v3;
}
