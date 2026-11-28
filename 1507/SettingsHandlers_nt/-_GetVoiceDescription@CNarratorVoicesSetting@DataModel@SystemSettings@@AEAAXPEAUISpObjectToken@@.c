/*
 * XREFs of ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180034368
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800344CC (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct ISpObjectToken *a2,
        WCHAR *a3)
{
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  __int64 v7; // rcx
  wchar_t *Str; // [rsp+40h] [rbp-20h] BYREF
  size_t MaxCount; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+80h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  *a3 = 0;
  Str = 0LL;
  MaxCount = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
  MaxCount = -1LL;
  v10 = -1LL;
  if ( ((int (__fastcall *)(struct ISpObjectToken *, wchar_t **))a2->lpVtbl->GetId)(a2, &Str) >= 0 )
  {
    v5 = wcschr(Str, 0x5Cu);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0;
      hKey = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
      if ( !wcsncmp(Str, L"HKEY_LOCAL_MACHINE", MaxCount) )
      {
        v7 = -2147483646LL;
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
        if ( wcsncmp(Str, L"HKEY_CURRENT_USER", MaxCount) )
          goto LABEL_11;
        v7 = -2147483647LL;
      }
      if ( !RegOpenKeyExW((HKEY)v7, (LPCWSTR)v6 + 1, 0, 1u, &hKey) )
      {
        if ( RegLoadMUIStringW(hKey, L"Description", a3, 0x208u, 0LL, 1u, 0LL) )
          *a3 = 0;
        RegCloseKey(hKey);
      }
    }
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
}
