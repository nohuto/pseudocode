/*
 * XREFs of ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x18044278C
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180441E4C (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18044285C (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromFolderJPG(CFolderThumbnail *this, LPCWSTR pszDir, char *a3)
{
  LPCWSTR *v4; // rsi
  int v7; // ebx
  int v8; // edi
  _BYTE v10[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszDest[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (LPCWSTR *)off_1806A6A60;
  v7 = -2147467259;
  v8 = 0;
  do
  {
    if ( (int)CRunnableTask::ShouldContinue(this) < 0 || v7 >= 0 )
      break;
    if ( PathCombineW(pszDest, pszDir, *v4)
      && (unsigned int)PathFileExistsAndAttributesW(pszDest, v10)
      && (v10[0] & 0x10) == 0 )
    {
      v7 = StringCchCopyW(a3, 260LL, (char *)pszDest);
    }
    ++v8;
    ++v4;
  }
  while ( (unsigned __int64)v8 < 2 );
  return (unsigned int)v7;
}
