/*
 * XREFs of ?Add@CPostBootReminder@@UEAAJPEBU_tagSHELLREMINDER@@@Z @ 0x1803486C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPostBootReminder::Add(CPostBootReminder *this, const struct _tagSHELLREMINDER *a2)
{
  unsigned int v3; // edi
  const WCHAR *v4; // r8
  const WCHAR *v5; // r8
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  const WCHAR *v8; // r8
  const GUID *v9; // r8
  IPropertyBag *propBag; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-10h] BYREF

  v3 = -2147467259;
  if ( !RegOpenCurrentUser(0x20006u, &phkResult) )
  {
    if ( !RegCreateKeyExW(
            phkResult,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &hKey,
            0LL) )
    {
      if ( (int)SHCreatePropertyBagOnRegKey(
                  hKey,
                  *((_QWORD *)a2 + 1),
                  4097LL,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  &propBag) >= 0 )
      {
        v4 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( v4 )
          PSPropertyBag_WriteStr(propBag, L"Title", v4);
        v5 = (const WCHAR *)*((_QWORD *)a2 + 3);
        if ( v5 )
          PSPropertyBag_WriteStr(propBag, L"Text", v5);
        v6 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( v6 )
          PSPropertyBag_WriteStr(propBag, L"ToolTip", v6);
        v7 = (const WCHAR *)*((_QWORD *)a2 + 5);
        if ( v7 )
          PSPropertyBag_WriteStr(propBag, L"IconResource", v7);
        v8 = (const WCHAR *)*((_QWORD *)a2 + 6);
        if ( v8 )
          PSPropertyBag_WriteStr(propBag, L"ShellExecute", v8);
        v9 = (const GUID *)*((_QWORD *)a2 + 7);
        if ( v9 )
          PSPropertyBag_WriteGUID(propBag, L"Clsid", v9);
        PSPropertyBag_WriteDWORD(propBag, L"ShowTime", *((_DWORD *)a2 + 16));
        PSPropertyBag_WriteDWORD(propBag, L"RetryInterval", *((_DWORD *)a2 + 17));
        PSPropertyBag_WriteDWORD(propBag, L"RetryCount", *((_DWORD *)a2 + 18));
        PSPropertyBag_WriteDWORD(propBag, L"TypeFlags", *((_DWORD *)a2 + 19));
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      RegCloseKey(hKey);
      v3 = 0;
    }
    RegCloseKey(phkResult);
  }
  return v3;
}
