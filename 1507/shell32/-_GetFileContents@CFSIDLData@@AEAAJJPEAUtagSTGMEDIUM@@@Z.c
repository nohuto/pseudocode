/*
 * XREFs of ?_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180266488
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CFSIDLData::_GetFileContents(CFSIDLData *this, unsigned int a2, struct tagSTGMEDIUM *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  IShellFolder *v7; // rdi
  const ITEMIDLIST *IDListPtr; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *v12; // [rsp+40h] [rbp-30h] BYREF
  STGMEDIUM v13; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  if ( a3 )
  {
    v5 = SHGetItemArrayFromDataObj((__int64)this, (__int64)&v13, (__int64)&psfRoot);
    if ( v5 >= 0 )
    {
      v7 = psfRoot;
      if ( a2 < LODWORD(psfRoot->lpVtbl) )
      {
        psfRoot = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&psfRoot);
        v5 = SHBindToObject(
               0LL,
               (LPCITEMIDLIST)((char *)v7 + HIDWORD(v7->lpVtbl)),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&psfRoot);
        if ( v5 >= 0 )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, a2);
          v5 = SHBindToFolderIDListParent(
                 psfRoot,
                 IDListPtr,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v12,
                 &ppidlLast);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, HBITMAP *))(*(_QWORD *)v12 + 40LL))(
                   v12,
                   ppidlLast,
                   0LL,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   &a3->hBitmap);
            if ( v5 >= 0 )
              a3->tymed = 4;
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&psfRoot);
      }
      else
      {
        v5 = -2147221400;
      }
      ReleaseStgMediumHGLOBAL(v6, &v13);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
