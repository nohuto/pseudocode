/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18024D438
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18031E110 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18031E3D8 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18031EF20 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int v6; // ebx
  __int64 (__fastcall *v7)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int v8; // eax
  GUID v9; // xmm0
  CPCSettingsEnum *v10; // rcx
  bool v11; // di
  bool IsClassicItemGroupPolicyAllowed; // al
  CPCSettingsEnum *v13; // rcx
  signed int ClassicConditionFromItem; // eax
  bool v15; // sf
  int v16; // eax
  char v17; // al
  unsigned int v18; // r14d
  bool v19; // zf
  struct IShellItem2 *v20; // rdi
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  char v23[4]; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+34h] [rbp-4Ch] BYREF
  struct IShellItem2 *v25; // [rsp+38h] [rbp-48h] BYREF
  struct _GUID v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h]
  GUID v28; // [rsp+60h] [rbp-20h] BYREF

  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v6 = v7(a2, &unk_180665DF8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v25);
    if ( v6 >= 0 )
    {
      v28 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v25->lpVtbl->GetCLSID)(
             v25,
             &PKEY_Setting_HostID,
             &v28);
      v6 = v8;
      if ( v8 == -2147023728 )
        goto LABEL_7;
      if ( v8 >= 0 )
      {
        if ( !_(&v28, &GUID_NULL) )
        {
          v9 = v28;
LABEL_8:
          if ( _(&v28, &PCSetting::HostID::ClassicCPL) || (v11 = 0, _(&v28, &PCSetting::HostID::ClassicCPLName)) )
            v11 = 1;
          if ( *((_DWORD *)this + 16) == 1 )
          {
            *a3 = v11;
          }
          else
          {
            if ( !v11 )
            {
LABEL_24:
              v23[0] = 1;
              if ( *((_QWORD *)this + 9) )
              {
                if ( *((_BYTE *)this + 68) || (v19 = !_(&v28, &PCSetting::HostID::PCSettings), v17 = 0, v19) )
                  v17 = 1;
                v23[0] = v17;
                if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
                {
                  Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
                  if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
                  {
                    `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys[0] = (__int64)&PKEY_Setting_PageID;
                    qword_18072B4C8 = (__int64)&PKEY_Setting_GroupID;
                    qword_18072B4D0 = (__int64)&PKEY_Setting_SettingID;
                    Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
                  }
                }
                v18 = 0;
                while ( 1 )
                {
                  v19 = v23[0] == 0;
                  if ( !v23[0] )
                    break;
                  if ( v18 < 3 )
                  {
                    *(_QWORD *)&v26.Data1 = 0LL;
                    *(_QWORD *)v26.Data4 = 0LL;
                    v27 = 0LL;
                    v20 = v25;
                    GetString = v25->lpVtbl->GetString;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
                    *(_QWORD *)v26.Data4 = -1LL;
                    v27 = -1LL;
                    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))GetString)(
                           v20,
                           `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys[v18],
                           &v26);
                    if ( v6 < 0 )
                    {
                      if ( v6 == -2147023728 )
                        v6 = operator==(
                               `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys[v18],
                               (__int64)&PKEY_Setting_PageID)
                           ? 0x80070490
                           : 0;
                    }
                    else if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v26) )
                    {
                      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9) + 56LL))(
                             *((_QWORD *)this + 9),
                             *(_QWORD *)&v26.Data1,
                             v23);
                      if ( v6 == -2147319765 )
                      {
                        v23[0] = 1;
                        v6 = 0;
                      }
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
                    ++v18;
                    if ( v6 >= 0 )
                      continue;
                  }
                  if ( v6 < 0 )
                    goto LABEL_49;
                  goto LABEL_42;
                }
              }
              else
              {
LABEL_42:
                v19 = v23[0] == 0;
              }
              *a3 = v19;
              goto LABEL_44;
            }
            v26 = v9;
            IsClassicItemGroupPolicyAllowed = CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v10, &v26, v25);
            *a3 = !IsClassicItemGroupPolicyAllowed;
            if ( !IsClassicItemGroupPolicyAllowed )
            {
LABEL_44:
              if ( !*a3 && *((_DWORD *)this + 16) == 2 )
              {
                v24 = 0;
                v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v25->lpVtbl->GetInt32)(
                       v25,
                       &PKEY_Search_Rank,
                       &v24);
                if ( v6 >= 0 && v24 > 0 )
                  *a3 = (unsigned int)v24 < 0x384;
              }
              goto LABEL_49;
            }
            *(_QWORD *)&v26.Data1 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                         v13,
                                         v25,
                                         (struct ITaskCondition **)&v26);
            v6 = 0;
            if ( ClassicConditionFromItem != -2147023728 )
              v6 = ClassicConditionFromItem;
            if ( v6 >= 0 && *(_QWORD *)&v26.Data1 )
            {
              v24 = 0;
              v15 = (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**(_QWORD **)&v26.Data1 + 24LL))(
                      *(_QWORD *)&v26.Data1,
                      0LL,
                      0LL,
                      &v24) < 0;
              v16 = 0;
              if ( !v15 )
                v16 = v24;
              *a3 = v16 == 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            if ( v6 < 0 )
              goto LABEL_49;
          }
          if ( !v11 )
            goto LABEL_24;
          goto LABEL_44;
        }
LABEL_7:
        v9 = PCSetting::HostID::PCSettings;
        v28 = PCSetting::HostID::PCSettings;
        v6 = 0;
        goto LABEL_8;
      }
    }
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  return (unsigned int)v6;
}
