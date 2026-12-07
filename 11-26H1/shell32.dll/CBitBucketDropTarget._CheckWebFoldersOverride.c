/*
 * XREFs of ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_GetHIDA
 *     IsEqualGUID
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5
 */

__int64 __fastcall CBitBucketDropTarget::_CheckWebFoldersOverride(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  struct _IDA *HIDA; // rax
  const void *v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*((_BYTE *)this + 68) & 2) != 0 )
  {
    memset(&v12, 0, sizeof(v12));
    HIDA = DataObj_GetHIDA(a2, &v12);
    if ( HIDA )
    {
      v7 = (const ITEMIDLIST *)((char *)HIDA + HIDA->aoffset[0]);
      if ( v7 )
      {
        ppv = 0LL;
        if ( SHBindToFolderIDListParent(0LL, v7, &GUID_0000010c_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppv + 24LL))(ppv, &v11) >= 0
            && IsEqualGUID(&v11, &CLSID_WebFolders) )
          {
            if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___5(v8, 0LL, (const WCHAR *)0x2707) == 7 )
            {
              *a3 = 0;
            }
            else
            {
              v3 = 1;
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      ReleaseStgMediumHGLOBAL(v6, &v12);
    }
  }
  return v3;
}
