/*
 * XREFs of ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800D6710
 * Callers:
 *     ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800D6C90 (-GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z.c)
 *     ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180597650 (-GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
        CAppResolver *this,
        struct IPropertyStore *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **ppszOut,
        int *a7)
{
  int *v7; // rdi
  HRESULT v11; // ebx
  int v12; // eax
  HRESULT v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  int v16; // eax
  HRESULT v17; // eax
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rbx
  BOOL v19; // ebx
  HANDLE PropW; // rax
  HRESULT v21; // eax
  int v22; // eax
  HRESULT v23; // eax
  int v24; // eax
  HRESULT v25; // eax
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  int *v28; // [rsp+28h] [rbp-D8h]
  BOOL pfRet; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v7 = a7;
  v28 = a7;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( ppszOut )
    *ppszOut = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a7 )
    *a7 = 1;
  v11 = 0;
  if ( a3 )
  {
    v12 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            &PKEY_AppUserModel_ID,
            &propvar);
    v11 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x925,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12,
        (int)ppv);
    if ( v11 < 0 )
      goto LABEL_75;
    if ( propvar.vt )
    {
      v13 = PropVariantToStringAlloc(&propvar, a3);
      v11 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x92D,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v13,
          (int)ppv);
    }
    PropVariantClear(&propvar);
    if ( v11 < 0 )
      goto LABEL_75;
  }
  if ( a4 )
  {
    v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            &PKEY_AppUserModel_RelaunchCommand,
            &propvar);
    v11 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x934,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v14,
        (int)ppv);
    if ( v11 < 0 )
      goto LABEL_75;
    if ( propvar.vt )
    {
      v15 = PropVariantToStringAlloc(&propvar, a4);
      v11 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x939,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v15,
          (int)ppv);
    }
    PropVariantClear(&propvar);
  }
  if ( v11 < 0 )
    goto LABEL_75;
  if ( ppszOut )
  {
    v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
            a2,
            &PKEY_AppUserModel_RelaunchDisplayNameResource,
            &propvar);
    v11 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x940,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v16,
        (int)ppv);
    if ( v11 < 0 )
      goto LABEL_75;
    if ( propvar.vt )
    {
      v17 = PropVariantToStringAlloc(&propvar, ppszOut);
      v11 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x945,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v17,
          (int)ppv);
    }
    PropVariantClear(&propvar);
  }
  if ( v11 < 0 )
    goto LABEL_75;
  if ( a5 )
  {
    GetValue = a2->lpVtbl->GetValue;
    if ( (char *)GetValue != (char *)CWindowPropStore::GetValue )
    {
      v21 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))GetValue)(
              a2,
              &PKEY_AppUserModel_RelaunchIconResource,
              &propvar);
      goto LABEL_56;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_WindowPropStore_GetValue_Info);
    memset(&propvar, 0, sizeof(propvar));
    v11 = PSStringFromPropertyKey(&PKEY_AppUserModel_RelaunchIconResource, psz, 0x32u);
    if ( v11 < 0 )
      goto LABEL_57;
    pfRet = 0;
    if ( PSGetPropertyDescription(
           &PKEY_AppUserModel_RelaunchIconResource,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &pfRet);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v7 = v28;
    }
    v19 = pfRet;
    PropW = GetPropW((HWND)a2[3].lpVtbl, psz);
    if ( PropW == (HANDLE)4026531840LL )
    {
      propvar.vt = 1;
    }
    else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
    {
      v22 = v19 ? InitPropVariantFromStringAsVector(Buffer, &propvar) : InitPropVariantFromString(Buffer, &propvar);
      if ( v22 >= 0 && propvar.vt != 1 )
      {
        v21 = PSCoerceToCanonicalValue(&PKEY_AppUserModel_RelaunchIconResource, &propvar);
        goto LABEL_56;
      }
    }
    v21 = 0;
LABEL_56:
    v11 = v21;
LABEL_57:
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94C,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11,
        (int)ppv);
      goto LABEL_75;
    }
    if ( propvar.vt )
    {
      v23 = PropVariantToStringAlloc(&propvar, a5);
      v11 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x951,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v23,
          (int)ppv);
    }
    PropVariantClear(&propvar);
  }
  if ( v11 >= 0 )
  {
    if ( v7 )
    {
      v24 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
              a2,
              &PKEY_AppUserModel_PreventPinning,
              &propvar);
      v11 = v24;
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x958,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v24,
          (int)ppv);
      if ( v11 < 0 )
        goto LABEL_75;
      if ( propvar.vt )
      {
        v25 = PropVariantToBoolean(&propvar, &pfRet);
        v11 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x95E,
            (unsigned int)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v25,
            (int)ppv);
        if ( v11 >= 0 )
          *v7 = !pfRet;
      }
      PropVariantClear(&propvar);
    }
    if ( v11 >= 0 )
      return (unsigned int)v11;
  }
LABEL_75:
  if ( a3 )
  {
    CoTaskMemFree(*a3);
    *a3 = 0LL;
  }
  if ( a4 )
  {
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  if ( ppszOut )
  {
    CoTaskMemFree(*ppszOut);
    *ppszOut = 0LL;
  }
  if ( a5 )
  {
    CoTaskMemFree(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v11;
}
