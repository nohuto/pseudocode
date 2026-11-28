/*
 * XREFs of GetIconFromItem @ 0x18050F4AC
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803EDB60 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C11A0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetIconFromItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, _QWORD *a3)
{
  HRESULT v4; // esi
  unsigned int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  void *ppvObj; // [rsp+60h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  IShellFolder *pshf; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v4 = (**a1)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           &pshf,
           &pidl);
    if ( v4 >= 0 )
    {
      v4 = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v4 >= 0 )
      {
        v5 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               v5,
               0LL,
               a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      CoTaskMemFree((LPVOID)pidl);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
