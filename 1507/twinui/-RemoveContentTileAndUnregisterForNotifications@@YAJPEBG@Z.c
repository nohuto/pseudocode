/*
 * XREFs of ?RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z @ 0x1804E8D3C
 * Callers:
 *     ?RemoveSecondaryTile@CTileManager@@UEAAJPEBG@Z @ 0x1804E5540 (-RemoveSecondaryTile@CTileManager@@UEAAJPEBG@Z.c)
 *     ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C (-RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z @ 0x1804E89A0 (-GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z.c)
 *     UnregisterAppForPushNotifications @ 0x18052967C (UnregisterAppForPushNotifications.c)
 *     ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18052E1E0 (-DeleteFilesWithPrefix@@YAXPEBG0@Z.c)
 */

__int64 __fastcall RemoveContentTileAndUnregisterForNotifications(const WCHAR *a1)
{
  int PathForSecondaryTile; // esi
  LPCWSTR lpFileName; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  PWSTR v6; // [rsp+80h] [rbp+40h] BYREF
  PWSTR ppszPath; // [rsp+88h] [rbp+48h] BYREF

  lpFileName = 0LL;
  CoTaskMemFree(0LL);
  PathForSecondaryTile = GetPathForSecondaryTile(a1, (unsigned __int16 **)&lpFileName);
  if ( PathForSecondaryTile < 0 )
    goto LABEL_14;
  if ( DeleteFileW(lpFileName) )
  {
    PathForSecondaryTile = 0;
LABEL_7:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD, const WCHAR *, int, int))(*(_QWORD *)ppv + 32LL))(
        ppv,
        1LL,
        0LL,
        a1,
        -1,
        1);
      (*(void (__fastcall **)(LPVOID, __int64, _QWORD, const WCHAR *, int, int))(*(_QWORD *)ppv + 32LL))(
        ppv,
        2LL,
        0LL,
        a1,
        -1,
        1);
    }
    UnregisterAppForPushNotifications(a1);
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    if ( SHGetKnownFolderPath(&FOLDERID_RoamingTiles, 0x8000u, 0LL, &ppszPath) >= 0 )
      DeleteFilesWithPrefix((const unsigned __int16 *)a1, (const unsigned __int16 *)ppszPath);
    v6 = 0LL;
    CoTaskMemFree(0LL);
    if ( SHGetKnownFolderPath(&FOLDERID_RoamedTileImages, 0, 0LL, &v6) >= 0 )
      DeleteFilesWithPrefix((const unsigned __int16 *)a1, (const unsigned __int16 *)v6);
    CoTaskMemFree(v6);
    CoTaskMemFree(ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_14;
  }
  PathForSecondaryTile = ResultFromKnownLastError();
  if ( PathForSecondaryTile == -2147024894 )
    PathForSecondaryTile = 0;
  if ( PathForSecondaryTile >= 0 )
    goto LABEL_7;
LABEL_14:
  CoTaskMemFree((LPVOID)lpFileName);
  return (unsigned int)PathForSecondaryTile;
}
