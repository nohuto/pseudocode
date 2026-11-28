/*
 * XREFs of ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18031EF20
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18024D438 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803714D8 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1804828D0 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(
        CPCSettingsEnum *this,
        struct _GUID *a2,
        struct IShellItem2 *a3)
{
  bool DoesPolicyAllow; // di
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  unsigned __int16 *ControlPanelName; // rdi
  HRESULT (__stdcall *v8)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  unsigned __int16 *v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-18h]

  DoesPolicyAllow = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    GetString = a3->lpVtbl->GetString;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned __int16 **))GetString)(
           a3,
           &PKEY_Comment,
           &v16) >= 0 )
    {
      ControlPanelName = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      if ( _(a2, &PCSetting::HostID::ClassicCPLName) )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        v8 = a3->lpVtbl->GetString;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
        v14 = -1LL;
        v15 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, unsigned __int16 **))v8)(
               a3,
               &PKEY_AppUserModel_ActivationContext,
               &v13) >= 0 )
        {
          ControlPanelName = CControlPanelTasks::_GetControlPanelName(v13);
          v10 = ControlPanelName;
          v12 = -1LL;
          v11 = -1LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
      }
      DoesPolicyAllow = CPL_DoesPolicyAllow(v16, 0LL, ControlPanelName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  }
  return DoesPolicyAllow;
}
