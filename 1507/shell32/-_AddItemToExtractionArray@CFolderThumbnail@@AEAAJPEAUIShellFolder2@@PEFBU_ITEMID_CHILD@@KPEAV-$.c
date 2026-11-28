/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180441E4C
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180442254 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804424BC (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180441CC8 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x18044278C (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180442FA4 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     GetFileTimeProperty @ 0x180555130 (GetFileTimeProperty.c)
 */

__int64 __fastcall CFolderThumbnail::_AddItemToExtractionArray(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int a4,
        HDPA *a5)
{
  __int64 v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  FILETIME v16; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszDir[264]; // [rsp+50h] [rbp-248h] BYREF

  v16 = 0LL;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, (__int64)a3, 805306368) )
  {
    if ( !CFolderThumbnail::_UseItem(this, a2, a3) )
      return (unsigned int)-2147467259;
    GetFileTimeProperty(a2, a3, v13, &v16);
    CFolderThumbnail::_AddExtractToDSA(v14, a5, a2, (const ITEMIDLIST *)a3, 0LL, a4, v16);
    return 0;
  }
  v10 = 1;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, v9, 0x10000)
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 0x8000u, pszDir, 0x104u) >= 0
    && (int)CFolderThumbnail::_GetThumbnailPathFromFolderJPG(this, pszDir, pszDir, v11) >= 0 )
  {
    CFolderThumbnail::_AddExtractToDSA(v12, a5, 0LL, 0LL, pszDir, a4, v16);
    return 0;
  }
  return v10;
}
