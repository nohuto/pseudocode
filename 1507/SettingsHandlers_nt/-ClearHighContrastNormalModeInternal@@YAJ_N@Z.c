/*
 * XREFs of ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x180204074
 * Callers:
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180028808 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x180203CFC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClearHighContrastNormalModeInternal()
{
  HRESULT v0; // esi
  LSTATUS ValueW; // eax
  bool v2; // sf
  int v3; // esi
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t *String2; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *String1[3]; // [rsp+70h] [rbp-98h] BYREF
  __int16 pvData; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v12[526]; // [rsp+8Ah] [rbp-7Eh] BYREF

  String1[1] = (wchar_t *)-2LL;
  ppv = 0LL;
  v0 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 0x17u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 2LL);
    if ( v0 >= 0 )
    {
      pvData = 0;
      memset_0(v12, 0, 0x206uLL);
      pcbData[0] = 520;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\HighContrast",
                 L"Pre-High Contrast Scheme",
                 2u,
                 0LL,
                 &pvData,
                 pcbData);
      v2 = ValueW < 0;
      if ( ValueW )
      {
        pvData = 0;
        if ( ValueW > 0 )
          v2 = 1;
      }
      if ( v2 )
        goto LABEL_20;
      LODWORD(v7) = 0;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 104LL))(ppv, &v7);
      if ( v3 < 0 )
        goto LABEL_20;
      if ( (int)v7 >= 0 )
      {
        v8 = 0LL;
        String2 = 0LL;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, (unsigned int)v7, &v8);
        if ( v3 >= 0 )
        {
          pcbData[0] = 0;
          v3 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v8 + 440LL))(v8, pcbData);
          if ( v3 >= 0 && (int)pcbData[0] > 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v8 + 264LL))(
                   v8,
                   0xFFFFLL,
                   &String2);
            if ( v3 >= 0 )
            {
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
                String1,
                (__int64)&pvData);
              if ( !_wcsicmp(String1[0], String2) )
                v3 = -2147467259;
              ATL::CStringData::Release((ATL::CStringData *)(String1[0] - 12));
            }
          }
        }
        SysFreeString((BSTR)String2);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( v3 < 0
        || (v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int16 *, __int64, _DWORD))(*(_QWORD *)ppv + 160LL))(
                   ppv,
                   0LL,
                   &pvData,
                   384LL,
                   0),
            v0 < 0) )
      {
LABEL_20:
        v0 = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv + 112LL))(ppv, pcbData);
        if ( v0 >= 0 )
          v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, int, _DWORD))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 0LL,
                 pcbData[0],
                 1LL,
                 384,
                 0);
      }
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v0;
}
