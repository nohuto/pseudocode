/*
 * XREFs of ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z
 *     ?_StoreItemPath@CEncryptionContextMenu@@AEAAJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EdpGetEdpEnforcementLevel2
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEncryptionContextMenu::Initialize(
        CEncryptionContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  DWORD v6; // edi
  BOOL BoolValueFromHKCUHKLM; // ebx
  NTSTATUS EdpEnforcementLevel2; // eax
  signed int v9; // esi
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rbx
  int KeyInfo; // eax
  __int64 v13; // r8
  bool IsFirstFileOnEncryptableVolume; // al
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHRestricted(REST_NOENCRYPTION);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"EncryptionContextMenu",
                            0);
  v17 = 0;
  EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v17);
  RtlNtStatusToDosError(EdpEnforcementLevel2);
  if ( *((_BYTE *)this + 80) || v6 || !BoolValueFromHKCUHKLM || v17 )
  {
    *((_BYTE *)this + 80) = 1;
    return 1LL;
  }
  else
  {
    v9 = 1;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                (__int64)a3,
                (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                (__int64)&v18) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 56LL))(v18, (char *)this + 48) >= 0 )
    {
      v19 = 0LL;
      v10 = v18;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v11(v10, 0LL, &v19) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v19 + 48LL))(v19, 0x2000LL, &v17) >= 0
          && (v17 & 0x2000) != 0
          && (v16 = v19,
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16),
              (int)CEncryptionContextMenu::_StoreItemPath((__int64)this - 8, &v16) >= 0) )
        {
          v16 = 0LL;
          KeyInfo = EfsClientGetKeyInfo((__int64)this + 96, 2LL, (__int64)&v16);
          v9 = KeyInfo;
          if ( KeyInfo > 0 )
          {
            v9 = (unsigned __int16)KeyInfo | 0x80070000;
          }
          if ( v9 >= 0 )
          {
            v13 = v16;
            if ( (unsigned int)(**(_DWORD **)(v16 + 8) - 5) > 1 )
            {
              *((_BYTE *)this + 81) = 1;
              IUnknown_Set((IUnknown **)this + 11, a3);
              v9 = 0;
              v13 = v16;
            }
            EfsClientFreeKeyInfo(v13);
          }
        }
        else
        {
          IsFirstFileOnEncryptableVolume = CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(
                                             (__int64)this - 8,
                                             &v18);
          *((_BYTE *)this + 81) = IsFirstFileOnEncryptableVolume;
          if ( IsFirstFileOnEncryptableVolume )
          {
            IUnknown_Set((IUnknown **)this + 11, a3);
            v9 = 0;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    *((_BYTE *)this + 80) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return (unsigned int)v9;
  }
}
