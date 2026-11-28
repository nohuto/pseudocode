/*
 * XREFs of ?PremultiplyAlphaChannelWithCopyIfNecessary@TileBitmapHelpers@@YAJPEAUISharedBitmap@@PEAPEAU2@@Z @ 0x180103340
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1801035D0 (-GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F4FC (-GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@.c)
 *     ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4 (-_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180100690 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TileBitmapHelpers::PremultiplyAlphaChannelWithCopyIfNecessary(
        struct ISharedBitmapVtbl *this,
        struct ISharedBitmap *a2,
        struct ISharedBitmap **a3)
{
  HRESULT Error; // esi
  HANDLE v6; // rsi
  LPVOID v7; // rdi
  __int64 v8; // r10
  unsigned __int8 *v9; // rcx
  unsigned __int8 v10; // al
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  LPVOID v14; // rdi
  int LastError; // eax
  HANDLE v17; // [rsp+30h] [rbp-48h] BYREF
  void **v18; // [rsp+38h] [rbp-40h] BYREF
  HANDLE v19; // [rsp+40h] [rbp-38h]
  _BYTE pv[4]; // [rsp+48h] [rbp-30h] BYREF
  int v21; // [rsp+4Ch] [rbp-2Ch]
  int v22; // [rsp+50h] [rbp-28h]
  __int16 v23; // [rsp+5Ah] [rbp-1Eh]
  __int64 v24; // [rsp+60h] [rbp-18h]
  unsigned int v25; // [rsp+B0h] [rbp+38h] BYREF
  int v26; // [rsp+B8h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+C0h] [rbp+48h] BYREF
  HANDLE h; // [rsp+C8h] [rbp+50h] BYREF

  a2->lpVtbl = 0LL;
  Error = (*((__int64 (__fastcall **)(struct ISharedBitmapVtbl *, unsigned int *, struct ISharedBitmap **))this->QueryInterface
           + 5))(
            this,
            &v25,
            a3);
  if ( Error >= 0 )
  {
    if ( v25 == 2 )
    {
      Error = (*((__int64 (__fastcall **)(struct ISharedBitmapVtbl *, HANDLE *))this->QueryInterface + 3))(this, &h);
      if ( Error >= 0 )
      {
        v19 = CopyImage(h, 0, 0, 0, 0x2000u);
        v18 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v19 || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          ppv = 0LL;
          Error = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &ppv);
          if ( Error < 0
            || (v6 = v19,
                v19 = 0LL,
                Error = (*(__int64 (__fastcall **)(LPVOID, HANDLE, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, v6, v25),
                Error < 0) )
          {
            v14 = ppv;
          }
          else
          {
            v7 = ppv;
            if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 40LL))(ppv, &v26) >= 0
              && v26 == 2
              && (*(int (__fastcall **)(LPVOID, HANDLE *))(*(_QWORD *)v7 + 24LL))(v7, &v17) >= 0 )
            {
              if ( GetObjectW(v17, 32, pv) && v24 )
              {
                if ( v23 == 32 )
                {
                  v8 = v22 * v21;
                  if ( v22 * v21 > 0 )
                  {
                    v9 = (unsigned __int8 *)(v24 + 3);
                    do
                    {
                      v10 = *v9;
                      if ( *v9 )
                      {
                        v11 = v10 * *(v9 - 2);
                        *(v9 - 1) = -(char)(v10 * *(v9 - 1) + 0x80);
                        v12 = (unsigned __int64)(2155905153LL * (v11 + 128)) >> 32;
                        v13 = v10 * *(v9 - 3);
                        *(v9 - 2) = (v12 >> 7 < 0) + (v12 >> 7);
                        *(v9 - 3) = (v13 + 128) / 255;
                      }
                      else
                      {
                        *(_DWORD *)(v9 - 3) = 0;
                      }
                      v9 += 4;
                      --v8;
                    }
                    while ( v8 );
                  }
                }
              }
              else
              {
                ResultFromKnownLastError();
              }
            }
            v14 = 0LL;
            a2->lpVtbl = (struct ISharedBitmapVtbl *)ppv;
          }
          if ( v14 )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        v18 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v19
          && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v18) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          JUMPOUT(0x18016F1F4LL);
        }
      }
    }
    else
    {
      a2->lpVtbl = this;
      (*((void (__fastcall **)(struct ISharedBitmapVtbl *))this->QueryInterface + 1))(this);
    }
  }
  return (unsigned int)Error;
}
