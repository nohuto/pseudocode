/*
 * XREFs of ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x180235258
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180235740 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z @ 0x18057EB58 (-SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z.c)
 */

void __fastcall _ApplyDefaultVisualEffect(HKEY hKey, HKEY a2)
{
  const WCHAR *v4; // rbx
  unsigned int v5; // edx
  BYTE v6[8]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-C8h] BYREF
  BYTE pvData[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-C0h] BYREF
  BYTE lpData[4]; // [rsp+44h] [rbp-BCh] BYREF
  BYTE v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  IID rclsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v13[96]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v14[264]; // [rsp+120h] [rbp+20h] BYREF

  if ( !GetSystemMetrics(4096) )
  {
    *(_DWORD *)Data = 0;
    cbData = 4;
    RegQueryValueExW(a2, L"DefaultApplied", 0LL, 0LL, Data, &cbData);
    if ( !*(_DWORD *)Data )
    {
      v4 = 0LL;
      if ( (unsigned int)IsOS_OS_ANYSERVER()
        || (*(_DWORD *)lpData = 0,
            *(_DWORD *)v6 = 0,
            cbData = 4,
            RegQueryValueExW(hKey, L"DefaultByFontTest", 0LL, 0LL, lpData, &cbData),
            cbData = 4,
            RegQueryValueExW(hKey, L"DefaultByAlphaTest", 0LL, 0LL, v6, &cbData),
            *(_DWORD *)lpData)
        || *(_DWORD *)v6 )
      {
        v4 = L"UncheckedValue";
      }
      *(_DWORD *)pvData = 0;
      cbData = 4;
      if ( v4 )
      {
        RegQueryValueExW(hKey, v4, 0LL, 0LL, pvData, &cbData);
        RegSetValueExW(a2, L"DefaultValue", 0, 4u, pvData, 4u);
      }
      else
      {
        RegQueryValueExW(hKey, L"DefaultValue", 0LL, 0LL, pvData, &cbData);
      }
      cbData = 520;
      if ( RegQueryValueExW(hKey, L"CLSID", 0LL, 0LL, (LPBYTE)v14, &cbData) )
      {
        cbData = 4;
        if ( RegQueryValueExW(hKey, L"SPIActionSet", 0LL, 0LL, v11, &cbData) )
        {
          cbData = 520;
          if ( !RegQueryValueExW(hKey, L"RegPath", 0LL, 0LL, (LPBYTE)v14, &cbData) )
          {
            cbData = 192;
            if ( !RegQueryValueExW(hKey, L"ValueName", 0LL, 0LL, (LPBYTE)v13, &cbData) )
              SHSetValueW(HKEY_CURRENT_USER, v14, v13, 4u, pvData, 4u);
          }
        }
        else
        {
          SHBoolSystemParametersInfoEx(*(UINT *)v11, v5, (unsigned int *)pvData);
        }
      }
      else
      {
        GUIDFromStringW(v14, &rclsid);
        if ( CoCreateInstance(&rclsid, 0LL, 5u, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, (LPVOID *)v6) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v6 + 32LL))(*(_QWORD *)v6, *(unsigned int *)pvData);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
        }
      }
      *(_DWORD *)Data = 1;
      RegSetValueExW(a2, L"DefaultApplied", 0, 4u, Data, 4u);
    }
  }
}
