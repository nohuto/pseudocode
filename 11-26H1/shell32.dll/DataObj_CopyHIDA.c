/*
 * XREFs of DataObj_CopyHIDA
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     FileSystem_AddPages
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     memcpy_0
 */

__int64 __fastcall DataObj_CopyHIDA(struct IDataObject *a1, _QWORD *a2)
{
  __int64 result; // rax
  HBITMAP hBitmap; // rdi
  SIZE_T v5; // rsi
  const void *v6; // rcx
  HGLOBAL v7; // rbx
  const void *v8; // rax
  struct tagSTGMEDIUM hMem; // [rsp+20h] [rbp-48h] BYREF
  const struct _IDA *v10; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  result = SHGetItemArrayFromDataObj(a1, &hMem, &v10);
  if ( (int)result >= 0 )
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
