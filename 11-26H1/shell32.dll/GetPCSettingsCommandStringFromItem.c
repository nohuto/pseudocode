/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(__int64 a1, struct IShellItem2 *a2, _QWORD *a3)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v6; // ebx
  struct IShellItem2Vtbl *v7; // rax
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  char v9; // si
  struct IShellItem2Vtbl *v10; // rax
  HRESULT (__stdcall *v11)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v12; // eax
  __int64 v13; // rcx
  wchar_t *PCSettingsFormatString; // rax
  int v15; // eax
  struct IShellItem2Vtbl *v16; // rax
  HRESULT (__stdcall *v17)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v18; // eax
  __int64 v19; // rcx
  wchar_t *v20; // rax
  int v21; // eax
  wchar_t *v22; // rax
  wchar_t *v23; // rax
  void *v25; // [rsp+20h] [rbp-59h] BYREF
  __int64 v26; // [rsp+28h] [rbp-51h]
  __int64 v27; // [rsp+30h] [rbp-49h]
  void *v28; // [rsp+38h] [rbp-41h] BYREF
  __int64 v29; // [rsp+40h] [rbp-39h]
  __int64 v30; // [rsp+48h] [rbp-31h]
  void *v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h]
  __int64 v33; // [rsp+60h] [rbp-19h]
  void *v34; // [rsp+68h] [rbp-11h] BYREF
  __int64 v35; // [rsp+70h] [rbp-9h]
  __int64 v36; // [rsp+78h] [rbp-1h]
  GUID Buf1; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  Buf1 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))lpVtbl->GetCLSID)(
         a2,
         &PKEY_Setting_HostID,
         &Buf1);
  if ( v6 == -2147023728 )
  {
    v6 = 0;
    Buf1 = PCSetting::HostID::PCSettings;
  }
  if ( v6 >= 0 )
  {
    v7 = a2->lpVtbl;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    GetString = v7->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
    v29 = -1LL;
    v30 = -1LL;
    v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, void **))GetString)(a2, &PKEY_Setting_PageID, &v28);
    if ( v6 < 0 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
      return (unsigned int)v6;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( !memcmp_0(&Buf1, &PCSetting::HostID::ClassicCPL, 0x10uLL)
      || (v9 = 0, !memcmp_0(&Buf1, &PCSetting::HostID::ClassicCPLName, 0x10uLL)) )
    {
      v9 = 1;
    }
    v10 = a2->lpVtbl;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v11 = v10->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
    v32 = -1LL;
    v33 = -1LL;
    v12 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, void **))v11)(a2, &PKEY_Setting_SettingID, &v31);
    v6 = v12;
    if ( v9 )
    {
      if ( v12 == -2147023728 )
      {
        PCSettingsFormatString = (wchar_t *)GetPCSettingsFormatString(v13, 0);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v25,
                PCSettingsFormatString,
                v28);
LABEL_20:
        v6 = v15;
LABEL_21:
        if ( v6 >= 0 )
        {
          *a3 = v25;
          v25 = 0LL;
          v27 = 0LL;
          v26 = 0LL;
        }
        goto LABEL_23;
      }
LABEL_18:
      if ( v12 < 0 )
      {
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
        goto LABEL_24;
      }
      v23 = (wchar_t *)GetPCSettingsFormatString(v13, 2);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v25,
              v23,
              v28,
              v31);
      goto LABEL_20;
    }
    if ( v12 != -2147023728 )
    {
      goto LABEL_18;
    }
    v16 = a2->lpVtbl;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v17 = v16->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
    v35 = -1LL;
    v36 = -1LL;
    v18 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, void **))v17)(
            a2,
            &PKEY_Setting_GroupID,
            &v34);
    v6 = v18;
    if ( v18 == -2147023728 )
    {
      v20 = (wchar_t *)GetPCSettingsFormatString(v19, 0);
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v25,
              v20,
              v28);
    }
    else
    {
      if ( v18 < 0 )
      {
LABEL_17:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
        goto LABEL_21;
      }
      v22 = (wchar_t *)GetPCSettingsFormatString(v19, 1);
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v25,
              v22,
              v28,
              v34);
    }
    v6 = v21;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
