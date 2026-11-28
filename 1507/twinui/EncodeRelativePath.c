/*
 * XREFs of EncodeRelativePath @ 0x18051F024
 * Callers:
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x18012EBD4 (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z @ 0x1803261AC (-s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _EncodeRelativePathWorker @ 0x18051EF4C (_EncodeRelativePathWorker.c)
 */

__int64 __fastcall EncodeRelativePath(char *a1, __int64 a2, __int64 a3, unsigned int a4, unsigned __int16 *a5)
{
  int v9; // [rsp+30h] [rbp-1088h] BYREF
  KNOWNFOLDERID v10; // [rsp+38h] [rbp-1080h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-1068h] BYREF

  StringCchCopyW((char *)pszFile2, 2084LL, (char *)a5);
  if ( !(unsigned int)EncodeRelativePathWorker(pszFile2, a3, a4, &v9, &v10) )
    return StringCchCopyW(a1, 260LL, (char *)pszFile2);
  SHStringFromGUIDW(&v10, a1, 260LL);
  return StringCchCatW((unsigned __int16 *)a1, 260LL, (char *)&pszFile2[v9]);
}
