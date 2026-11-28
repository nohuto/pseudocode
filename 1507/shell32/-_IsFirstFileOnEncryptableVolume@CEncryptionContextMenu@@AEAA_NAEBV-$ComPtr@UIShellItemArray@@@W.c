/*
 * XREFs of ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1802A4E54
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802A4840 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetVolumeFlags @ 0x18024F5A8 (GetVolumeFlags.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1802A501C (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

bool __fastcall CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  bool v4; // si
  __int64 v6; // [rsp+20h] [rbp-248h] BYREF
  __int64 v7; // [rsp+28h] [rbp-240h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v2 = *a2;
  v4 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, 0LL, &v7) >= 0 )
  {
    v6 = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    if ( (int)CEncryptionContextMenu::_StoreItemPath(a1, &v6) >= 0 )
      v4 = (GetVolumeFlags((char *)(a1 + 106), FileSystemNameBuffer, 0x104u) & 0x20000) != 0;
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
  return v4;
}
