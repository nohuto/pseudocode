/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18038E564
 * Callers:
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801959B4 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038D16C (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x18038E80C (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(unsigned int a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, void *, __int64 *); // rbx
  char v10; // si
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, __int128 *, __int64 *); // rbx
  int v13; // eax
  const wchar_t *PCSettingsFormatString; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64 *, void *, __int64 *); // rbx
  int v18; // eax
  const wchar_t *v19; // rax
  int v20; // eax
  const wchar_t *v21; // rax
  const wchar_t *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-59h] BYREF
  __int64 v25; // [rsp+28h] [rbp-51h]
  __int64 v26; // [rsp+30h] [rbp-49h]
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h]
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int64 v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h]
  __int64 v32; // [rsp+60h] [rbp-19h]
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  GUID Buf1; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v6 = *a2;
  Buf1 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, void *, GUID *))(v6 + 112))(a2, &PKEY_Setting_HostID, &Buf1);
  if ( v7 == -2147023728 )
  {
    v7 = 0;
    Buf1 = PCSetting::HostID::PCSettings;
  }
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v8 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v7 = v9(a2, &PKEY_Setting_PageID, &v27);
    if ( v7 < 0 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      return (unsigned int)v7;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( !memcmp_0(&Buf1, &PCSetting::HostID::ClassicCPL, 0x10uLL)
      || (v10 = 0, !memcmp_0(&Buf1, &PCSetting::HostID::ClassicCPLName, 0x10uLL)) )
    {
      v10 = 1;
    }
    v11 = *a2;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v11 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v13 = v12(a2, &PKEY_Setting_SettingID, &v30);
    v7 = v13;
    if ( v10 )
    {
      if ( v13 == -2147023728 )
      {
        PCSettingsFormatString = (const wchar_t *)GetPCSettingsFormatString(a1, 0LL);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v24,
                PCSettingsFormatString,
                v27);
LABEL_20:
        v7 = v15;
LABEL_21:
        if ( v7 >= 0 )
        {
          *a3 = v24;
          v24 = 0LL;
          v26 = 0LL;
          v25 = 0LL;
        }
        goto LABEL_23;
      }
LABEL_18:
      if ( v13 < 0 )
      {
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        goto LABEL_24;
      }
      v22 = (const wchar_t *)GetPCSettingsFormatString(a1, 2LL);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v24,
              v22,
              v27,
              v30);
      goto LABEL_20;
    }
    if ( v13 != -2147023728 )
      goto LABEL_18;
    v16 = *a2;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64 *, void *, __int64 *))(v16 + 136);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v18 = v17(a2, &PKEY_Setting_GroupID, &v33);
    v7 = v18;
    if ( v18 == -2147023728 )
    {
      v19 = (const wchar_t *)GetPCSettingsFormatString(a1, 0LL);
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v24,
              v19,
              v27);
    }
    else
    {
      if ( v18 < 0 )
      {
LABEL_17:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        goto LABEL_21;
      }
      v21 = (const wchar_t *)GetPCSettingsFormatString(a1, 1LL);
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v24,
              v21,
              v27,
              v33);
    }
    v7 = v20;
    goto LABEL_17;
  }
  return (unsigned int)v7;
}
