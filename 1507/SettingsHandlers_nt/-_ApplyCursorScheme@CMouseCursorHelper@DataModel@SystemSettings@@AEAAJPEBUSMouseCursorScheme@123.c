/*
 * XREFs of ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18002F9C0
 * Callers:
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18002F504 (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18002F5BC (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  unsigned int v2; // esi
  LSTATUS ValueW; // r14d
  __int64 v5; // rbx
  void *v6; // r15
  const WCHAR *v7; // rdx
  _WORD *v8; // rax
  const BYTE *v9; // rcx
  const BYTE *v10; // rbx
  char v11; // al
  unsigned __int64 v12; // r12
  const BYTE *v13; // rdi
  HKEY phkResult; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-10h] BYREF
  char v18; // [rsp+B0h] [rbp+40h]
  DWORD cbData; // [rsp+C0h] [rbp+50h] BYREF
  int Data; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  hKey = 0LL;
  ValueW = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( !ValueW )
  {
    v5 = -1LL;
    v6 = 0LL;
    if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, L"Regular", -1, 1) == 2
      && CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"White", -1, 1) == 2 )
    {
      Data = 0;
    }
    else
    {
      phkResult = 0LL;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
             0,
             0x20019u,
             &phkResult) )
      {
        Data = 1;
        ValueW = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, &phkResult);
        if ( ValueW )
          goto LABEL_35;
      }
      else
      {
        Data = 2;
      }
      v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
      cbData = 0;
      ValueW = RegQueryValueExW(phkResult, v7, 0LL, 0LL, 0LL, &cbData);
      if ( !ValueW )
      {
        cbData += 2;
        v8 = operator new[](cbData, (const struct std::nothrow_t *)&std::nothrow);
        v6 = v8;
        if ( v8 )
        {
          *v8 = 0;
          ValueW = RegGetValueW(phkResult, 0LL, *((LPCWSTR *)a2 + 2), 0x20000002u, 0LL, v8, &cbData);
        }
        else
        {
          ValueW = 8;
        }
      }
      RegCloseKey(phkResult);
      if ( ValueW )
      {
LABEL_33:
        if ( v6 )
          operator delete(v6);
LABEL_35:
        RegCloseKey(hKey);
        if ( !ValueW )
          return v2;
        goto LABEL_36;
      }
    }
    v9 = (const BYTE *)*((_QWORD *)a2 + 2);
    do
      ++v5;
    while ( *(_WORD *)&v9[2 * v5] );
    ValueW = RegSetValueExW(hKey, 0LL, 0, 1u, v9, 2 * v5 + 2);
    if ( !ValueW )
    {
      v10 = (const BYTE *)&pszDefault;
      v11 = 0;
      v12 = 0LL;
      if ( v6 )
        v10 = (const BYTE *)v6;
      v18 = 0;
      do
      {
        v13 = v10;
        if ( v10 )
        {
          while ( !v11 )
          {
            if ( *(_WORD *)v13 == 44 )
            {
              *(_WORD *)v13 = 0;
              break;
            }
            if ( !*(_WORD *)v13 )
            {
              v18 = 1;
              break;
            }
            v13 += 2;
            if ( !v13 )
              break;
          }
        }
        RegSetValueExW(hKey, (LPCWSTR)off_1802D1CA0[v12], 0, 1u, v10, 2 * ((v13 - v10) >> 1) + 2);
        v11 = v18;
        if ( !v18 )
          v10 = v13 + 2;
        ++v12;
      }
      while ( v12 < 15 );
      RegSetValueExW(hKey, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
      SystemParametersInfoW(0x57u, 0, 0LL, 2u);
      qword_180370298 = (__int64)a2;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"Windows-Theme");
        (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"Windows-SlideShow");
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_33;
  }
LABEL_36:
  if ( ValueW > 0 )
    return (unsigned __int16)ValueW | 0x80070000;
  else
    return (unsigned int)ValueW;
}
