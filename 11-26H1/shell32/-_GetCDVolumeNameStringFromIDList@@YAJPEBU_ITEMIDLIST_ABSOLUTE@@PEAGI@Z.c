/*
 * XREFs of ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1802CA9A0
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802C3F50 (-Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x18002BF2C (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805A754C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetCDVolumeNameStringFromIDList(LPCITEMIDLIST pidl, STRSAFE_LPWSTR pszDest)
{
  HRESULT MountPoint; // ebx
  struct CMountPoint *v5; // rdi
  CMountPoint *v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *pszDest = 0;
  ppv = 0LL;
  if ( (int)GetTargetItemFromMergedFolderIDList(pidl, &CLSID_CDBurn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
    || (MountPoint = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv), MountPoint >= 0) )
  {
    v7 = 0LL;
    MountPoint = CMountPoint::GetMountPoint((struct IShellItem *)ppv, &v7);
    if ( MountPoint >= 0 )
    {
      v5 = v7;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 392LL))(v7) )
        MountPoint = _GetVolumeNameFromMountPoint(v5, pszDest, 0x104uLL);
      else
        MountPoint = -2147467259;
      CMountPoint::Release(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)MountPoint;
}
