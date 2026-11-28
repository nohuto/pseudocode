/*
 * XREFs of ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C
 * Callers:
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHSimpleItemFromAttributes @ 0x18051B764 (SHSimpleItemFromAttributes.c)
 *     ?AddItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEB_N@Z @ 0x18057B710 (-AddItem@-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEB_N@Z.c)
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 */

__int64 __fastcall AddPathToFileHashTable(__int64 a1, const WCHAR *a2, char *a3)
{
  char *v3; // rbx
  HRESULT v5; // esi
  int v6; // eax
  const WCHAR *ExtensionW; // rax
  void *v8; // rdi
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  char v11[7]; // [rsp+31h] [rbp-CFh] BYREF
  LPWSTR v12; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  char *v16; // [rsp+58h] [rbp-A8h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[528]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR psz[520]; // [rsp+480h] [rbp+380h] BYREF

  v15 = a1;
  v3 = a3;
  v16 = a3;
  if ( a3 )
    *a3 = 0;
  v10 = 0;
  ppwsz = 0LL;
  CoTaskMemFree(0LL);
  v5 = SHStrDupW(a2, &ppwsz);
  if ( v5 >= 0 )
  {
    CharLowerW(ppwsz);
    PathRemoveBlanksW(ppwsz);
    v12 = ppwsz;
    v11[0] = 1;
    v6 = CStringHashTable<bool,CStringHashPolicy,CStringCompare>::AddItem(v15, (LPCWSTR *)&v12, (__int64)v11);
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024809 )
      {
        v10 = 1;
        v5 = 0;
      }
    }
    else
    {
      ExtensionW = PathFindExtensionW(ppwsz);
      if ( ExtensionW && !StrCmpICW(ExtensionW, L".lnk") )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( (int)SHSimpleItemFromAttributes(a2, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14) >= 0
          && (int)GetAppPathFromLink(v14, v18, 260LL) >= 0 )
        {
          v12 = 0LL;
          v8 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, LPWSTR *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &BHID_SFUIObject,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 &v12) >= 0
            && (*(int (__fastcall **)(LPWSTR, WCHAR *, __int64))(*(_QWORD *)v12 + 80LL))(v12, pszPath, 260LL) >= 0 )
          {
            PathRemoveBlanksW(pszPath);
            if ( (int)StringCchPrintfW((wchar_t *)psz, 520LL, L"%s %s", v18, pszPath) >= 0 )
              AddPathToFileHashTable(v15, psz, &v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          v3 = v16;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    if ( v5 >= 0 && v3 )
      *v3 = v10;
  }
  CoTaskMemFree(ppwsz);
  return (unsigned int)v5;
}
