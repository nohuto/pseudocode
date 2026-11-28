/*
 * XREFs of DataObj_CopyHIDA @ 0x180536DB8
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803CDB60 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180413C10 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

int __fastcall DataObj_CopyHIDA(struct IDataObject *a1, _QWORD *a2)
{
  int result; // eax
  HBITMAP hBitmap; // rdi
  SIZE_T v5; // rsi
  const void *v6; // rcx
  HGLOBAL v7; // rbx
  const void *v8; // rax
  struct tagSTGMEDIUM hMem; // [rsp+20h] [rbp-48h] BYREF
  struct _IDA *v10; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  result = SHGetItemArrayFromDataObj(a1, &hMem, &v10);
  if ( result >= 0 )
  {
    hBitmap = hMem.hBitmap;
    v5 = GlobalSize(hMem.hBitmap);
    v7 = GlobalAlloc(0, v5);
    if ( v7 )
    {
      v8 = GlobalLock(hBitmap);
      memcpy_0(v7, v8, v5);
      GlobalUnlock(hBitmap);
    }
    *a2 = v7;
    ReleaseStgMediumHGLOBAL(v6, &hMem);
    return v7 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
