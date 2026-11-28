/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804E6DF0
 * Callers:
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x1804E6E10 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x1804E6E20 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x1804E6E30 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x1804E6E50 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x1804E6E70 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x1804E6E90 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x1804E6EB0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x1804E6ED0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x1804E6EE0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x1804E6EF0 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x1804E6F10 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 296);
  result = 0x7FFFFFFFLL;
  if ( v1 != 0x7FFFFFFF )
  {
    result = (unsigned int)(v1 + 1);
    *(_DWORD *)(a1 + 296) = result;
  }
  return result;
}
