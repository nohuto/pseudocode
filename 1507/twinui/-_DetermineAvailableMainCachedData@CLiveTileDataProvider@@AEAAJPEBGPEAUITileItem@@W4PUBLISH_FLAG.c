/*
 * XREFs of ?_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329760
 * Callers:
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 *     IsFileTimeExpired @ 0x1803274D8 (IsFileTimeExpired.c)
 *     ?_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z @ 0x18032A14C (-_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_DetermineAvailableMainCachedData(
        __int64 a1,
        __int64 a2,
        struct ITileItem *a3,
        __int16 a4,
        _DWORD *a5)
{
  __int64 v5; // rdi
  int v9; // r14d
  _DWORD *v10; // r13
  char v11; // r15
  char v12; // di
  bool v13; // al
  int v14; // eax
  __int64 v15; // rdx
  bool v16; // r8
  int v17; // eax
  char v18; // r15
  unsigned int v20; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v21[4]; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v25; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-20h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-18h] BYREF
  _DWORD v29[4]; // [rsp+60h] [rbp-10h] BYREF
  int v30; // [rsp+A0h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v22);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v22 + 80LL))(v22, a2, &v20);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v22 + 328LL))(v22, v20, &v24);
      if ( v9 >= 0 )
      {
        v10 = a5;
        v11 = 1;
        if ( (a4 & 1) != 0 )
        {
          v9 = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a3 + 80LL))(a3, &v30);
          if ( v9 >= 0 && (v24 & 4) != 0 && (v30 & 0x100) == 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, unsigned int *, FILETIME *, unsigned int *))(*(_QWORD *)v22 + 312LL))(
                   v22,
                   v20,
                   &v25,
                   &v27,
                   &FileTime1,
                   &v26);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a3 + 328LL))(a3, &v23);
              if ( v9 >= 0 && v23 != -1 )
              {
                (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 264LL))(a3, v25);
                (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 280LL))(a3, v27);
                (*(void (__fastcall **)(struct ITileItem *, FILETIME))(*(_QWORD *)a3 + 296LL))(a3, FileTime1);
                (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 336LL))(a3, v26);
                *v10 |= 1u;
              }
            }
          }
        }
        if ( (a4 & 6) != 0 )
        {
          (*(void (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)a3 + 64LL))(a3, v21);
          if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 504LL))(a3)
            || !CLiveTileDataProvider::_DoesTileNeedLogo(a3) )
          {
            v12 = 0;
            LOBYTE(v30) = 0;
          }
          else
          {
            v12 = 1;
            LOBYTE(v30) = 1;
          }
          v13 = (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 352LL))(a3) == 0;
          if ( v12 || v13 )
          {
            if ( (a4 & 0x200) != 0 )
            {
              v14 = 0;
              v23 = 0;
            }
            else
            {
              v14 = 1;
              v23 = 1;
              if ( (a4 & 0x100) != 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v22 + 368LL))(v22, v20, &v23);
                v14 = v23;
              }
            }
            if ( v9 >= 0 )
            {
              if ( v14 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v22 + 96LL))(
                       v22,
                       v20,
                       &v26);
                if ( v9 >= 0 )
                {
                  if ( v26 )
                  {
                    if ( (a4 & 2) != 0 )
                    {
                      if ( (_BYTE)v30 )
                      {
                        if ( (v24 & 0x380) != 0 )
                        {
                          v9 = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a3 + 160LL))(a3, &v30);
                          if ( v9 >= 0 )
                          {
                            v16 = (v24 & 0x80u) != 0 && v21[0];
                            LOBYTE(v15) = (v24 & 0x100) != 0 && !v21[0] && v30 != 3;
                            if ( (v24 & 0x200) == 0 || v21[0] || v30 != 3 )
                              v11 = 0;
                            if ( v16 || (_BYTE)v15 || v11 )
                            {
                              (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)a3 + 496LL))(a3, v15);
                              *v10 |= 2u;
                            }
                          }
                        }
                      }
                    }
                    if ( (a4 & 4) != 0
                      && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 352LL))(a3) )
                    {
                      v9 = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)a3 + 160LL))(
                             a3,
                             &v27);
                      if ( v9 >= 0 )
                      {
                        v17 = TileUtils::TileCacheValueFromTileSize(v27);
                        if ( (v24 & v17) == v17 )
                        {
                          (*(void (__fastcall **)(__int64, _QWORD, FILETIME *))(*(_QWORD *)v22 + 280LL))(
                            v22,
                            v20,
                            &FileTime1);
                          if ( !IsFileTimeExpired(&FileTime1) )
                          {
                            v18 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 112LL))(a3);
                            (*(void (__fastcall **)(struct ITileItem *, FILETIME *))(*(_QWORD *)a3 + 584LL))(
                              a3,
                              &FileTime1);
                            (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v22 + 344LL))(
                              v22,
                              v20,
                              &v25);
                            (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 640LL))(a3, v25);
                            if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v22 + 232LL))(
                                   v22,
                                   v20,
                                   &v30) < 0
                              || v30 )
                            {
                              (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 320LL))(a3, 0LL);
                              if ( !v18 || v30 )
                                goto LABEL_59;
                            }
                            else if ( !v18 )
                            {
                              (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v22 + 264LL))(
                                v22,
                                v20,
                                v29);
                              (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)a3 + 320LL))(a3, v29[0]);
LABEL_59:
                              (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 488LL))(a3);
                              *v10 |= 4u;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v9;
}
