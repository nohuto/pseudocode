/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801F127C
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801F10CC (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002CF6C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  bool v2; // si
  struct IShellItem2Vtbl *lpVtbl; // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // eax
  WCHAR v6; // cx
  bool v7; // sf
  const WCHAR *FileNameW; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A8h]
  WCHAR String2[264]; // [rsp+68h] [rbp-A0h] BYREF

  pszPath = 0LL;
  v2 = 0;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  lpVtbl = a1->lpVtbl;
  v12 = -1LL;
  v13 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) == 2 )
    {
      pcbData[0] = 520;
      v2 = 1;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                 L"SourceId",
                 2u,
                 0LL,
                 String2,
                 pcbData);
      if ( ValueW )
      {
        v6 = 0;
        String2[0] = 0;
      }
      else
      {
        v6 = String2[0];
      }
      v7 = ValueW < 0;
      if ( ValueW > 0 )
        v7 = 1;
      if ( !v7 && v6 && (int)StringCchCatW((unsigned __int16 *)String2, 260LL, (size_t *)L".accountpicture-ms") >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v2;
}
