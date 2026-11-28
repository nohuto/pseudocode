/*
 * XREFs of ?CreateShortcutStreamInStagingFolder@@YAJPEBGPEAPEAUIStream@@@Z @ 0x180593954
 * Callers:
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803D30C0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetRoamingShortcutPathForAppId@@YAJPEBGPEAPEAG@Z @ 0x180594194 (-GetRoamingShortcutPathForAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CreateShortcutStreamInStagingFolder(const unsigned __int16 *a1, IStream **ppstm)
{
  HRESULT RoamingShortcutPathForAppId; // ebx
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  *ppstm = 0LL;
  pszFile = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
  v7 = -1LL;
  v8 = -1LL;
  RoamingShortcutPathForAppId = GetRoamingShortcutPathForAppId(a1, (unsigned __int16 **)&pszFile);
  if ( RoamingShortcutPathForAppId >= 0 )
    RoamingShortcutPathForAppId = SHCreateStreamOnFileEx(pszFile, 0x1030u, 0x80u, 1, 0LL, ppstm);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
  return (unsigned int)RoamingShortcutPathForAppId;
}
