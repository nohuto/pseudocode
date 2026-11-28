/*
 * XREFs of ?HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z @ 0x18051C958
 * Callers:
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?CanLaunchElevated@CAppTileHelper@@QEAA_NXZ @ 0x18051C43C (-CanLaunchElevated@CAppTileHelper@@QEAA_NXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x18052B7F8 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 */

bool __fastcall CAppTileHelper::HideTileVerbPerTargetFileType(CTileHelperBase *a1, int a2)
{
  bool v4; // di
  const WCHAR *ExtensionW; // rax
  const WCHAR *v6; // rbx
  const unsigned __int16 *v7; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  pszPath = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(a1, &PKEY_Link_TargetParsingPath, (LARGE_INTEGER *)&pszPath) >= 0 )
  {
    v4 = 1;
    ExtensionW = PathFindExtensionW(pszPath);
    v6 = ExtensionW;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        if ( !StrCmpICW(ExtensionW, L".msc") || !StrCmpICW(v6, L".exe") )
          v4 = 0;
      }
      else if ( a2 <= 3 )
      {
        v7 = L"runasuser";
        if ( a2 != 3 )
          v7 = L"runas";
        v4 = !IsVerbRegistered((const unsigned __int16 *)ExtensionW, v7);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
