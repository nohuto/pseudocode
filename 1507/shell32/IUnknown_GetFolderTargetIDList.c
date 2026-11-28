/*
 * XREFs of IUnknown_GetFolderTargetIDList @ 0x18020C4AC
 * Callers:
 *     GetTargetFromMergedFolder @ 0x18020C260 (GetTargetFromMergedFolder.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C6604 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall IUnknown_GetFolderTargetIDList(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  int v4; // esi
  int DataAndFlags; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-6A8h] BYREF
  ITEMIDLIST *v9; // [rsp+40h] [rbp-698h] BYREF
  WCHAR psz[522]; // [rsp+48h] [rbp-690h] BYREF
  int v11; // [rsp+45Ch] [rbp-27Ch]
  struct _WIN32_FIND_DATAW v12; // [rsp+460h] [rbp-278h] BYREF

  *ppidl = 0LL;
  v4 = -2147467262;
  if ( punk )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
           &v8) < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v8 + 56LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        *ppidl = v9;
        v4 = 0;
      }
      else
      {
        if ( v11 >= 0 && (v11 & 0x4000) != 0 )
        {
          DataAndFlags = SHGetFolderLocation(0LL, v11 & 0xFFFF00FF, 0LL, 0, ppidl);
        }
        else
        {
          memset_0(&v12, 0, sizeof(v12));
          v12.dwFileAttributes = 16;
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(psz, &v12, v6, ppidl);
        }
        v4 = DataAndFlags;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
  }
  return (unsigned int)v4;
}
