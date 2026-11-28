/*
 * XREFs of ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180065E50
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180064DE0 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180065E50 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180065E50 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800662C0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadFolderTypeInfo(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  CFolderTypeDescription *v4; // rdi
  int v5; // ebx
  IPropertyBag *v6; // rcx
  const unsigned __int16 *v7; // rbx
  DWORD v8; // ebx
  DWORD i; // edx
  unsigned __int64 v10; // rcx
  DWORD v11; // ebx
  __int64 v12; // rbx
  void *v14; // rcx
  int TopViews; // [rsp+40h] [rbp-C0h]
  IPropertyBag *propBag; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  PWSTR v23; // [rsp+78h] [rbp-88h] BYREF
  PWSTR v24; // [rsp+80h] [rbp-80h] BYREF
  PWSTR v25; // [rsp+88h] [rbp-78h] BYREF
  HKEY v26; // [rsp+90h] [rbp-70h] BYREF
  DWORD cchValueName; // [rsp+98h] [rbp-68h] BYREF
  DWORD Type; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD cbData[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR value[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Data[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SubKey; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v33[526]; // [rsp+152h] [rbp+52h] BYREF
  WCHAR ValueName[264]; // [rsp+360h] [rbp+260h] BYREF

  v4 = this;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v5 >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
      {
        if ( !a3 )
          SHCLSIDFromString(value, (CLSID *)v4 + 3);
        CFolderTypeDescription::_LoadFolderTypeInfo(v4, value, 1);
        v14 = (void *)*((_QWORD *)v4 + 9);
        *((_DWORD *)v4 + 16) = 0;
        CoTaskMemFree(v14);
        *((_QWORD *)v4 + 9) = 0LL;
      }
      v6 = propBag;
      *((_WORD *)v4 + 48) = 0;
      PSPropertyBag_ReadStr(v6, L"CanonicalName", (LPWSTR)v4 + 48, 260);
      PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)v4 + 154);
      PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)v4 + 310, 260);
      PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)v4 + 285);
      PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)v4 + 292);
      PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)v4 + 293);
      PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)v4 + 294);
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v23) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v4 + 143));
        *((_QWORD *)v4 + 143) = v23;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v24) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v4 + 144));
        *((_QWORD *)v4 + 144) = v24;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v25) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v4 + 145));
        *((_QWORD *)v4 + 145) = v25;
      }
      SubKey = 0;
      memset_0(v33, 0, 0x206uLL);
      v7 = a2;
      StringCchPrintfW(
        &SubKey,
        0x104uLL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
        a2);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, &SubKey, 0, 0x20019u, &hKey) )
      {
        *((_DWORD *)v4 + 16) = 0;
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          cchValueName = 260;
          if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL) )
            break;
          ++*((_DWORD *)v4 + 16);
          ++v8;
        }
        if ( *((_DWORD *)v4 + 16)
          && (v10 = *((unsigned int *)v4 + 16), *((_QWORD *)v4 + 9) = 0LL, is_mul_ok(v10, 0x218uLL))
          && CTCoAllocPolicy::Alloc((void *)v10, 1u, 536 * v10, (void **)v4 + 9) >= 0 )
        {
          v11 = 0;
          cchValueName = 260;
          SecuritySet[0] = 0;
          for ( cbData[0] = 78; v11 < *((_DWORD *)v4 + 16); SecuritySet[0] = v11 )
          {
            if ( RegEnumValueW(hKey, v11, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, cbData) )
              break;
            v12 = 536LL * v11;
            StringCchCopyW((unsigned __int16 *)(v12 + *((_QWORD *)v4 + 9) + 16LL), 0x104uLL, ValueName);
            SHCLSIDFromString(Data, (CLSID *)(v12 + *((_QWORD *)v4 + 9)));
            v11 = SecuritySet[0] + 1;
            cchValueName = 260;
            cbData[0] = 78;
          }
        }
        else
        {
          *((_DWORD *)v4 + 16) = 0;
        }
        RegCloseKey(hKey);
        v7 = a2;
      }
      *(_QWORD *)cbData = (char *)v4 + 80;
      PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)v4 + 5);
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
              0,
              0x20019u,
              &v26) )
      {
        if ( (int)SHCreatePropertyBagOnRegKey(
                    phkResult,
                    v7,
                    0LL,
                    &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                    SecuritySet) >= 0 )
        {
          PSPropertyBag_ReadGUID(*(IPropertyBag **)SecuritySet, L"DefaultView", *(GUID **)cbData);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          v4 = this;
          v7 = a2;
        }
        RegCloseKey(v26);
      }
      TopViews = CFolderTypeDescription::_LoadTopViews(v4, v7, a3);
      *((_BYTE *)v4 + 1192) = TopViews >= 0;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      v5 = TopViews;
    }
    RegCloseKey(phkResult);
  }
  return (unsigned int)v5;
}
