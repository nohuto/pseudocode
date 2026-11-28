/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180305F30
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803025F0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180303E90 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CNetFolderDataObj::_IsFileSystemDataObject(CNetFolderDataObj *this)
{
  int v1; // ebx
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct IDNETRESOURCE *v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  v1 = SHGetItemArrayFromDataObj((__int64)this, (__int64)&v7, (__int64)&v6);
  if ( v1 >= 0 )
  {
    IDListPtr = (const struct _ITEMIDLIST_RELATIVE *)IDA_GetIDListPtr(v6, 0LL);
    v3 = CNetFolder::_IsValidID(IDListPtr);
    if ( v3 && *((char *)v3 + 2) < 0 && *((_BYTE *)v3 + 3) == 1 )
      v1 = 0;
    else
      v1 = -2147467259;
    ReleaseStgMediumHGLOBAL(v4, &v7);
  }
  return (unsigned int)v1;
}
