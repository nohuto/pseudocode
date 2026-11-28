/*
 * XREFs of ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18017BF38
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18003A170 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall RegisterSlowContextMenuEntry(const struct _GUID *a1, unsigned __int64 a2)
{
  HKEY *phkResult; // rax
  int v5; // r8d
  int i; // edx
  int v7; // ecx
  __int64 v8; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-20h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-1Ch] BYREF

  Type = 3;
  cbData = 100;
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         phkResult,
         0LL) )
  {
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    RegQueryValueExW(hKey, L"SlowContextMenuEntries", 0LL, &Type, &Data, &cbData);
    v5 = 0;
    for ( i = 0; i < 5; ++i )
    {
      v7 = i;
      if ( *((_DWORD *)&Data + 5 * i + 4) >= *((_DWORD *)&Data + 5 * v5 + 4) )
        v7 = v5;
      v5 = v7;
      v8 = *(_QWORD *)(&Data + 20 * i) - *(_QWORD *)&a1->Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(&Data + 20 * i + 8) - *(_QWORD *)a1->Data4;
      if ( !v8 )
      {
        v5 = i;
        break;
      }
    }
    if ( a2 > *((unsigned int *)&Data + 5 * v5 + 4) )
    {
      *((_DWORD *)&Data + 5 * v5 + 4) = a2;
      *(struct _GUID *)(&Data + 20 * v5) = *a1;
    }
    RegSetValueExW(hKey, L"SlowContextMenuEntries", 0, 3u, &Data, 0x64u);
    if ( hKey )
      RegCloseKey(hKey);
  }
}
