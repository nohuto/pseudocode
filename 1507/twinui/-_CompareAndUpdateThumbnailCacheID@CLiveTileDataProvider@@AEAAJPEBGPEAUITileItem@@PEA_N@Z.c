/*
 * XREFs of ?_CompareAndUpdateThumbnailCacheID@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@PEA_N@Z @ 0x180328F84
 * Callers:
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_CompareAndUpdateThumbnailCacheID(
        CLiveTileDataProvider *this,
        const unsigned __int16 *a2,
        struct ITileItem *a3,
        bool *a4)
{
  __int64 v4; // rdi
  int v9; // esi
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 v19; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+58h] BYREF

  v4 = *((_QWORD *)this + 11);
  v17 = 0LL;
  *a4 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v17);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v17 + 80LL))(
           v17,
           a2,
           &v21);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 208LL))(v17, v21, &v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct ITileItem *, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, &v18);
        if ( v9 >= 0 )
        {
          if ( v18 == v19 )
          {
            *a4 = 1;
          }
          else
          {
            v10 = *((_QWORD *)this + 11);
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v15) >= 0
              && (*(int (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v15 + 80LL))(
                   v15,
                   a2,
                   &v20) >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 232LL))(v15, v20, &v14);
              v11 = 896;
              if ( (_DWORD)v14 && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 840LL))(a3) )
                v11 = 262042;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 320LL))(v15, v20, 0LL, v11);
              (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 216LL))(v15, v20, v18);
            }
            v12 = *((_QWORD *)this + 11);
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v16);
            if ( v9 >= 0
              && (*(int (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v16 + 80LL))(
                   v16,
                   a2,
                   &v20) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 208LL))(v16, v20, &v14) >= 0
              && v14 != v18 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 320LL))(
                v16,
                v20,
                0LL,
                30720LL);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v9;
}
