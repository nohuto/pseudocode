/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180131EF0
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180486AD4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804E45E0 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800A34D8 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A35D4 (-SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetHIDACount(struct IDataObject *a1)
{
  UINT cidl; // edi
  __int64 v3; // rdx
  const void *v4; // rcx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  memset(&v7, 0, sizeof(v7));
  v6 = 0LL;
  cidl = 0;
  _InitClipboardFormats();
  if ( (int)SHGetItemArrayFromDataObjEx(a1, v3, &v7, (const struct _IDA **)&v6) >= 0 )
  {
    cidl = v6->cidl;
    ReleaseStgMediumHGLOBAL(v4, &v7);
  }
  return cidl;
}
