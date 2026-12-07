/*
 * XREFs of ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CTaskbandPin::IsPinnable(CTaskbandPin *this, struct IShellItem2 *a2)
{
  bool v3; // di
  unsigned int EffectivePackageStatusForUser; // eax
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]

  v3 = 1;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, void *, int *))a2->lpVtbl->GetUInt32)(
         a2,
         &PKEY_Launcher_AppState,
         &v7) >= 0 )
  {
    if ( v7 )
    {
      v3 = 0;
      if ( v7 == 7 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        GetString = a2->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v9);
        v10 = -1LL;
        v11 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, __int64 *))GetString)(
               a2,
               &PKEY_AppUserModel_PackageFullName,
               &v9) >= 0
          && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v9) )
        {
          v8 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, v9, (__int64)&v8);
          if ( EffectivePackageStatusForUser )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              1004LL,
              (__int64)"shell\\shell32\\taskbandpin.cpp",
              (const char *)EffectivePackageStatusForUser);
          }
          else
          {
            v3 = (v8 & 0x240013BF) == 0;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v9);
      }
    }
  }
  return v3;
}
