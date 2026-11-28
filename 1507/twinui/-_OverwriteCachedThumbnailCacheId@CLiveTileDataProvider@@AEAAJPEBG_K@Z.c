/*
 * XREFs of ?_OverwriteCachedThumbnailCacheId@CLiveTileDataProvider@@AEAAJPEBG_K@Z @ 0x18032AA38
 * Callers:
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_OverwriteCachedThumbnailCacheId(
        CLiveTileDataProvider *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  if ( CLiveTileDataProvider::_ShouldUseCache(this) )
  {
    v11[0] = 0LL;
    v7 = *((_QWORD *)this + 11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(
             v11[0],
             a2,
             &v12);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 216LL))(v11[0], v12, a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( v6 >= 0 )
    {
      v11[0] = 0LL;
      v8 = *((_QWORD *)this + 11);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v11);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, v11);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(
               v11[0],
               a2,
               &v12);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 200LL))(v11[0], v12, a3);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v11);
      if ( v6 >= 0 )
      {
        v11[0] = 0LL;
        v9 = *((_QWORD *)this + 11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, v11);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v11[0] + 80LL))(
                 v11[0],
                 a2,
                 &v12);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11[0] + 216LL))(v11[0], v12, a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      }
    }
  }
  return (unsigned int)v6;
}
