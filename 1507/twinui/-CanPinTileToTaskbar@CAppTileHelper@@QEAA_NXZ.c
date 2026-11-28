/*
 * XREFs of ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetKnownTile@CAppTileHelper@@QEAA?AW4KNOWNTILE@1@XZ @ 0x18051C604 (-GetKnownTile@CAppTileHelper@@QEAA-AW4KNOWNTILE@1@XZ.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

char __fastcall CAppTileHelper::CanPinTileToTaskbar(CAppTileHelper *this)
{
  char v2; // si
  struct IShellItem *v3; // rdi
  int v4; // eax
  unsigned __int16 *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  struct IShellItem *v11; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  if ( !CAppTileHelper::IsContentTile(this) && (unsigned int)CAppTileHelper::GetKnownTile(this) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    if ( !CAppTileHelper::IsImmersiveTile(this)
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6),
          v7 = -1LL,
          v8 = -1LL,
          (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(this, &PKEY_AppUserModel_PackageInstallPath, &v6) >= 0) )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (int)CAppTileHelper::GetTaskbarPinnableItem(this, &v11) >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &ppv) >= 0 )
        {
          v3 = v11;
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v3->lpVtbl->BindToHandler)(
                 v3,
                 0LL,
                 &BHID_DataObject,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v9) >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v9, 10LL);
            if ( v4 >= 0 && v4 != 1 )
              v2 = 1;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  return v2;
}
