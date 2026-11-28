/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802A4840
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1802A4E54 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1802A501C (-_StoreItemPath@CEncryptionContextMenu@@AEAAJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  signed int v5; // r15d
  bool v7; // bl
  bool BoolValueFromHKCUHKLM; // r13
  __int64 v9; // rcx
  int IsManaged; // eax
  __int64 v11; // rdi
  int v12; // eax
  char IsFirstFileOnEncryptableVolume; // al
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h] BYREF

  v5 = 1;
  v7 = SHRestricted(REST_NOENCRYPTION) == 0;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  IsManaged = EdpGetIsManaged(v9);
  if ( *((_BYTE *)this + 80) || !v7 || IsManaged )
  {
    *((_BYTE *)this + 80) = 1;
    return 1LL;
  }
  else
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 48) >= 0 )
    {
      v11 = v16;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &v17) >= 0 )
      {
        v18 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 48LL))(v17, 0x2000LL, &v18) >= 0
          && (v18 & 0x2000) != 0 )
        {
          v15 = v17;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
          if ( (int)CEncryptionContextMenu::_StoreItemPath((char *)this - 8, &v15) >= 0 )
          {
            v15 = 0LL;
            v12 = EncryptedFileKeyInfo((char *)this + 98, 2LL, &v15);
            v5 = v12;
            if ( v12 > 0 )
              v5 = (unsigned __int16)v12 | 0x80070000;
            if ( v5 >= 0 )
            {
              if ( **(_DWORD **)(v15 + 8) == 5 )
              {
                *((_BYTE *)this + 96) = 1;
                *((_BYTE *)this + 81) = BoolValueFromHKCUHKLM;
                IUnknown_Set((IUnknown **)this + 11, a3);
                v5 = 0;
              }
              FreeEncryptedFileKeyInfo();
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
    }
    if ( !*((_BYTE *)this + 96) && BoolValueFromHKCUHKLM )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16) >= 0
        && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 48) >= 0 )
      {
        IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume((char *)this - 8, &v16);
        *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
        if ( IsFirstFileOnEncryptableVolume )
        {
          IUnknown_Set((IUnknown **)this + 11, a3);
          v5 = 0;
        }
      }
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
    return (unsigned int)v5;
  }
}
