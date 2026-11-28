/*
 * XREFs of AppendFolderFiltersToIDList @ 0x1804F6358
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x1804F6458 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetFiltersFromIDList @ 0x1800B23A4 (SHGetFiltersFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateFilteredIDList @ 0x1804F8E50 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall AppendFolderFiltersToIDList(const ITEMIDLIST *a1, const ITEMIDLIST *a2, ITEMIDLIST *a3)
{
  LPITEMIDLIST ID; // rax
  int v6; // r14d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  IShellFolder *psf; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  ID = ILFindLastID(a1);
  v6 = SHGetFiltersFromIDList((__int64)ID, (__int64 **)&pv, &v11);
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      v6 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = SHCreateFilteredIDList(psf, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    if ( pv )
    {
      if ( v11 )
      {
        v7 = (__int64 *)pv;
        v8 = v11;
        do
        {
          SafeRelease<IShellItemArray>(v7++);
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v6;
}
