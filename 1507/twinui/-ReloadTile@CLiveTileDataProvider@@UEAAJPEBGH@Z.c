/*
 * XREFs of ?ReloadTile@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180327A60
 * Callers:
 *     ?ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327260 (-ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90 (-UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::ReloadTile(CLiveTileDataProvider *this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rsi
  int ItemFromString; // edi
  struct ITileItem *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rsi
  struct ITileItem *v12; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 10);
  ItemFromString = 0;
  if ( v3
    && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 10))
    && (unsigned int)(*((_DWORD *)this + 24) - 4) > 1 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    ItemFromString = CTileSubscriptionMap::GetItemFromString(*((CTileSubscriptionMap **)this + 8), a2, &v12);
    if ( ItemFromString >= 0 )
    {
      v8 = v12;
      (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 376LL))(v12);
      (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v8 + 424LL))(v8, 0LL);
      (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v8 + 408LL))(v8, 0LL);
      LOBYTE(v9) = 1;
      (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v8 + 720LL))(v8, v9);
      (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v8 + 752LL))(v8);
      if ( a3 )
        (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v8 + 640LL))(v8, 1LL);
      v10 = *((_QWORD *)this + 7);
      v13 = a2;
      ItemFromString = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 **, char *, int))(*(_QWORD *)v10 + 24LL))(
                         v10,
                         1LL,
                         &v13,
                         (char *)this - 8,
                         1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)ItemFromString;
}
