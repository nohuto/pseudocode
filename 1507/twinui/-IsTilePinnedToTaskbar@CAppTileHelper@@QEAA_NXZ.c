/*
 * XREFs of ?IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051CBB0
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?SetTileTaskbarPin@CAppTileHelper@@QEAAJ_N@Z @ 0x18051CE8C (-SetTileTaskbarPin@CAppTileHelper@@QEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 */

bool __fastcall CAppTileHelper::IsTilePinnedToTaskbar(CAppTileHelper *this)
{
  bool v2; // si
  int v3; // eax
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &ppv) >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( (int)CAppTileHelper::GetTaskbarPinnableItem(this, (struct IShellItem **)&punk) >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 72LL))(ppv, ppidl);
        if ( v3 >= 0 )
          v2 = v3 != 1;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
