/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180248C24
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802485F4 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802488A8 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802495FC (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  CPCSettingsEnum *v3; // r13
  signed int ClassicConditionFromItem; // r14d
  GUID v7; // rax
  __int64 v8; // rcx
  GUID v9; // xmm0
  CPCSettingsEnum *v10; // rcx
  bool v11; // r15
  bool IsClassicItemGroupPolicyAllowed; // al
  CPCSettingsEnum *v13; // rcx
  int v14; // eax
  int v15; // ecx
  char v16; // cl
  __int64 v17; // rax
  int v18; // r13d
  __int64 *v19; // r15
  struct IShellItem2 *v20; // rdi
  char v23[4]; // [rsp+28h] [rbp-58h] BYREF
  int v24; // [rsp+2Ch] [rbp-54h] BYREF
  struct IShellItem2 *v25[2]; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h]
  GUID v28; // [rsp+60h] [rbp-20h] BYREF

  v3 = this;
  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v25[0] = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v25);
    ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL))(
                                 a2,
                                 &IHID_ShellItem,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 v25);
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_57;
    ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v25[0]->lpVtbl->GetCLSID)(
                                 v25[0],
                                 &PKEY_Setting_HostID,
                                 &v28);
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_57;
    v7 = v28;
    v8 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v8 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v8 )
    {
      v9 = v28;
    }
    else
    {
      v9 = PCSetting::HostID::PCSettings;
      v28 = PCSetting::HostID::PCSettings;
      v7 = PCSetting::HostID::PCSettings;
    }
    v10 = (CPCSettingsEnum *)(*(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v10 = (CPCSettingsEnum *)(*(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
    if ( !v10 )
      goto LABEL_15;
    v10 = (CPCSettingsEnum *)(*(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = (CPCSettingsEnum *)(*(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
    v11 = 0;
    if ( !v10 )
LABEL_15:
      v11 = 1;
    if ( *((_DWORD *)v3 + 14) == 1 )
    {
      *a3 = v11;
    }
    else if ( v11 )
    {
      v26 = v9;
      IsClassicItemGroupPolicyAllowed = CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v10, &v26, v25[0]);
      *a3 = !IsClassicItemGroupPolicyAllowed;
      if ( IsClassicItemGroupPolicyAllowed )
      {
        *(_QWORD *)&v26.Data1 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                     v13,
                                     v25[0],
                                     (struct ITaskCondition **)&v26);
        if ( ClassicConditionFromItem == -2147023728 )
          ClassicConditionFromItem = 0;
        if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v26.Data1 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**(_QWORD **)&v26.Data1 + 24LL))(
                  *(_QWORD *)&v26.Data1,
                  0LL,
                  0LL,
                  &v24);
          v15 = v24;
          if ( v14 < 0 )
            v15 = 0;
          *a3 = v15 == 0;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
      }
      v7 = v28;
    }
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_57;
    if ( !v11 )
    {
      v16 = 1;
      if ( *((_QWORD *)v3 + 8) )
      {
        if ( *((_BYTE *)v3 + 60) )
          goto LABEL_36;
        v17 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
        if ( !v17 )
          v17 = *(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
        v16 = 0;
        if ( v17 )
LABEL_36:
          v16 = 1;
        v23[0] = v16;
        if ( (`CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' & 1) == 0 )
        {
          `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
          `CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' |= 1u;
          qword_18071A828 = (__int64)&PKEY_Setting_GroupID;
          qword_18071A830 = (__int64)&PKEY_Setting_SettingID;
        }
        v18 = 0;
        v19 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
        do
        {
          if ( !v16 || (unsigned __int64)v18 >= 3 )
            break;
          v20 = v25[0];
          *(_QWORD *)&v26.Data1 = 0LL;
          *(_QWORD *)v26.Data4 = 0LL;
          v27 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          *(_QWORD *)v26.Data4 = -1LL;
          v27 = -1LL;
          ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))v20->lpVtbl->GetString)(
                                       v20,
                                       *v19,
                                       &v26);
          if ( ClassicConditionFromItem < 0 )
            goto LABEL_61;
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v26) )
          {
            ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(
                                         *((_QWORD *)this + 8),
                                         *(_QWORD *)&v26.Data1,
                                         v23);
            if ( ClassicConditionFromItem == -2147319765 )
            {
              v23[0] = 1;
              ClassicConditionFromItem = 0;
            }
          }
          else
          {
LABEL_61:
            if ( ClassicConditionFromItem == -2147023728 )
              ClassicConditionFromItem = (unsigned int)operator==(*v19, (__int64)&PKEY_Setting_PageID) != 0
                                       ? 0x80070490
                                       : 0;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v16 = v23[0];
          ++v18;
          ++v19;
        }
        while ( ClassicConditionFromItem >= 0 );
        v3 = this;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_57;
      *a3 = v16 == 0;
    }
    if ( !*a3 && *((_DWORD *)v3 + 14) == 2 )
    {
      ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v25[0]->lpVtbl->GetInt32)(
                                   v25[0],
                                   &PKEY_Search_Rank,
                                   &v24);
      if ( ClassicConditionFromItem >= 0 && v24 > 0 )
        *a3 = (unsigned int)v24 < 0x384;
    }
LABEL_57:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v25);
  }
  return (unsigned int)ClassicConditionFromItem;
}
