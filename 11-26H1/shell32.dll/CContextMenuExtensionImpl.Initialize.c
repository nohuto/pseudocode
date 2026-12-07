/*
 * XREFs of ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CContextMenuExtensionImpl::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int v5; // ebx
  const void *v6; // rcx
  struct _IDA *v7; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  struct _IDA *v10; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v11; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v5 = 1;
  memset(&v11, 0, sizeof(v11));
  if ( a3 && (int)SHGetItemArrayFromDataObj(a3, &v11, (const struct _IDA **)&v10) >= 0 )
  {
    v7 = v10;
    if ( v10->cidl == 1 )
    {
      CoTaskMemFree(this[5]);
      v8 = IDA_ILClone(v7, 0);
      this[5] = v8;
      v5 = v8 == 0LL ? 0x8007000E : 0;
    }
    ReleaseStgMediumHGLOBAL(v6, &v11);
  }
  return v5;
}
