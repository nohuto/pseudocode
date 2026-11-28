/*
 * XREFs of ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x1804235DC
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18043F4F4 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall CopyRemainderOfStreamToFile(struct IStream *a1, LPCWSTR pszFile, union _ULARGE_INTEGER a3)
{
  HRESULT v5; // esi
  enum FILE_ERROR_CAUSE_ITEM *v7; // [rsp+28h] [rbp-40h]
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHCreateStreamOnFileW(pszFile, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = SHCopyStreamWithProgress2(a1, ppstm, 0LL, a3, 0LL, v7);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v5;
}
