/*
 * XREFs of ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0
 * Callers:
 *     ?Run@CAppSpaceImageLoadTask@@UEAAJXZ @ 0x180336670 (-Run@CAppSpaceImageLoadTask@@UEAAJXZ.c)
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     TileCombinePath @ 0x180060F8C (TileCombinePath.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x18012EBD4 (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppSpaceImageUpdate@@@?$ComPtr@UIAppSpaceImage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppSpaceImageUpdate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180336364 (--$As@UIAppSpaceImageUpdate@@@-$ComPtr@UIAppSpaceImage@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     _CreateFallbackImageBitmap @ 0x180336FC8 (_CreateFallbackImageBitmap.c)
 */

__int64 __fastcall SynchronousParseAppSpaceImages(
        __int64 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned __int16 *v13; // rdi
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-60h] BYREF
  WCHAR *v19; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, WCHAR **); // [rsp+38h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-40h] BYREF
  int v23; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+58h] [rbp-28h]
  _QWORD v27[4]; // [rsp+60h] [rbp-20h] BYREF
  int v28; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 *v29; // [rsp+C8h] [rbp+48h]
  __int64 v30; // [rsp+D0h] [rbp+50h] BYREF

  v30 = a3;
  v29 = a2;
  v6 = *a1;
  LODWORD(v30) = 0;
  LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(a1, &v30);
  if ( (int)v9 >= 0 )
  {
    memset(v27, 0, 24);
    v10 = 0;
    while ( 1 )
    {
      if ( v10 >= (unsigned int)v30 )
      {
LABEL_38:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
        return (unsigned int)v9;
      }
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a1 + 72))(a1, v10, &v21);
      if ( (int)v9 >= 0 )
        break;
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      ++v10;
      if ( (int)v9 < 0 )
        goto LABEL_38;
    }
    v11 = (__int64)v21;
    v24 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v25, &v24) >= 0 )
    {
LABEL_36:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      goto LABEL_37;
    }
    v12 = (__int64)v21;
    pv = 0LL;
    CoTaskMemFree(0LL);
    LODWORD(v9) = (*(__int64 (__fastcall **)(__int64, int *, int *, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                    v12,
                    &v28,
                    &v23,
                    &pv);
    if ( (int)v9 < 0 )
    {
LABEL_35:
      CoTaskMemFree(pv);
      goto LABEL_36;
    }
    v13 = 0LL;
    v19 = 0LL;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        LODWORD(v9) = -2147024893;
        if ( !v23 )
        {
          if ( !a4 )
            goto LABEL_34;
          CoTaskMemFree(0LL);
          v14 = TileCombinePath(a4, (WCHAR *)pv, a5, &v19);
          v13 = (unsigned __int16 *)v19;
          LODWORD(v9) = v14;
          goto LABEL_18;
        }
      }
      else if ( v28 != 2 )
      {
        if ( (unsigned int)(v28 - 3) > 1 )
        {
          LODWORD(v9) = -2147418113;
          goto LABEL_34;
        }
        v13 = (unsigned __int16 *)pv;
        pv = 0LL;
        CoTaskMemFree(0LL);
LABEL_18:
        if ( (int)v9 >= 0 )
        {
LABEL_19:
          v15 = *a1;
          v18 = 0LL;
          (*(void (__fastcall **)(__int64 *, unsigned int *))(v15 + 48))(a1, &v22);
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
          v9 = (unsigned int)CLocalImageLoader::s_LoadLocalImage(v13, 0LL, 12, &v18);
          LocalImageLoader_FireResultETW(v9, v29, v22, v13);
          if ( (int)v9 < 0 )
          {
            if ( (a6 & 2) != 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
              LODWORD(v9) = CreateFallbackImageBitmap(&v18);
            }
            if ( (int)v9 < 0 )
              goto LABEL_33;
          }
          v19 = 0LL;
          v16 = (**v21)(v21, &GUID_44570775_b65f_4574_b8a5_eec329332fcd, &v19);
          goto LABEL_30;
        }
        if ( (_DWORD)v9 == -2147024190 )
        {
          if ( (a6 & 1) != 0 )
          {
            LODWORD(v9) = 0;
          }
          else if ( (a6 & 2) != 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
            LODWORD(v9) = CreateFallbackImageBitmap(&v18);
            if ( (int)v9 < 0 )
            {
LABEL_33:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
              goto LABEL_34;
            }
            v19 = 0LL;
            v16 = Microsoft::WRL::ComPtr<IAppSpaceImage>::As<IAppSpaceImageUpdate>(&v21, (__int64 *)&v19);
LABEL_30:
            LODWORD(v9) = v16;
            if ( v16 >= 0 )
              LODWORD(v9) = (*(__int64 (__fastcall **)(WCHAR *, __int64))(*(_QWORD *)v19 + 24LL))(v19, v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            goto LABEL_33;
          }
        }
LABEL_34:
        CoTaskMemFree(v13);
        goto LABEL_35;
      }
      v13 = (unsigned __int16 *)pv;
      pv = 0LL;
      CoTaskMemFree(0LL);
      goto LABEL_19;
    }
    LODWORD(v9) = -2147024190;
    goto LABEL_18;
  }
  return (unsigned int)v9;
}
