/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x18031FC38
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031FA54 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, int *a2)
{
  int v4; // eax
  int v5; // ebx
  char v6; // si
  __int64 v7; // r15
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v9; // eax
  int v10; // edx
  bool v11; // di
  HRESULT (__stdcall *v12)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v13; // eax
  int v14; // edx
  __int64 v15; // r10
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v19; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-4Ch] BYREF
  GUID v21; // [rsp+28h] [rbp-48h] BYREF
  void *v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  void *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v21 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &v21);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( _(&v21, &GUID_NULL) )
LABEL_4:
    v21 = PCSetting::HostID::PCSettings;
  if ( _(&v21, &PCSetting::HostID::ClassicCPL) || _(&v21, &PCSetting::HostID::ClassicCPLName) )
  {
    v6 = 1;
    v7 = 0LL;
  }
  else
  {
    v6 = 0;
    v7 = 2000LL;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  GetString = a1->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  v26 = -1LL;
  v27 = -1LL;
  v9 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, void **))GetString)(a1, &PKEY_Setting_SettingID, &v25);
  v10 = v9;
  v11 = v9 == -2147023728
     || v9 >= 0 && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v25);
  v5 = 0;
  if ( v10 != -2147023728 )
    v5 = v10;
  if ( v5 >= 0 )
  {
    if ( v6 || !v11 )
      goto LABEL_27;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v12 = a1->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    v23 = -1LL;
    v24 = -1LL;
    v13 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, void **))v12)(
            a1,
            &PKEY_Setting_GroupID,
            &v22);
    v14 = v13;
    v11 = v13 == -2147023728
       || v13 >= 0
       && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v22);
    v5 = 0;
    if ( v14 != -2147023728 )
      v5 = v14;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
    if ( v5 >= 0 )
    {
LABEL_27:
      v20 = 0;
      v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
             a1,
             &PKEY_Search_Rank,
             &v20);
      if ( v5 >= 0 && (v20 & 0x80000000) == 0 )
      {
        v20 = 0;
        v5 = ULongLongToUInt(v7 + (-(__int64)v11 & 0x3E8) + 1000, &v20);
        if ( v5 >= 0 )
        {
          v19 = 0;
          v5 = ULongLongToUInt(5000 * v15, &v19);
          if ( v5 >= 0 )
          {
            v17 = v20 + v19;
            if ( v20 + v19 < v20 || v17 + v16 < v16 )
            {
              v5 = -2147024362;
            }
            else
            {
              v5 = 0;
              *a2 = v17 + v16;
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  return (unsigned int)v5;
}
