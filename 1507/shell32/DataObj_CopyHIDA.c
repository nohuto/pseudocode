/*
 * XREFs of DataObj_CopyHIDA @ 0x1804ED64C
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A4F30 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031AD80 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     HIDA_Clone @ 0x1804EDD5C (HIDA_Clone.c)
 */

__int64 __fastcall DataObj_CopyHIDA(__int64 a1, __int64 *a2)
{
  signed int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rcx
  STGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, (__int64)&v7, (__int64)&v8);
  if ( v3 >= 0 )
  {
    v4 = HIDA_Clone(v7.hBitmap);
    *a2 = v4;
    v3 = v4 == 0 ? 0x8007000E : 0;
    ReleaseStgMediumHGLOBAL(v5, &v7);
  }
  return (unsigned int)v3;
}
