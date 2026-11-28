/*
 * XREFs of ?GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFD20
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddRef@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100E20 (-AddRef@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::GetLogoCacheWriter(CTileCacheManager *this, struct ITileCacheLogo **a2)
{
  __int64 v4; // r8
  int Cache; // edi
  CTileCacheLogo *v6; // rbx
  __int64 (__fastcall *v7)(CTileCacheLogo *, const struct _GUID *, void **); // rdi
  CTileCacheLogoWriter *v8; // rsi
  CTileCacheLogoWriter *v9; // rbx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  void (__fastcall *v12)(CTileCacheLogoWriter *); // r8
  void (__fastcall *v13)(CTileCacheLogoWriter *); // rbx
  __int64 (__fastcall *v14)(CTileCacheLogoWriter *, GUID *); // rdi
  const GUID *v15; // rcx
  unsigned int (__fastcall *v16)(CTileCacheLogoWriter *__hidden); // rsi
  CTileCacheLogoWriter *v18; // [rsp+50h] [rbp+30h] BYREF
  CTileCacheLogo *v19; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 156) )
    return (unsigned int)-2147467259;
  v19 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Cache = CTileCacheManager::_GetCache(this, 3LL, v4, &v19);
  if ( Cache >= 0 )
  {
    v6 = v19;
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v18);
    v7 = *(__int64 (__fastcall **)(CTileCacheLogo *, const struct _GUID *, void **))(*(_QWORD *)v6 + 24LL);
    if ( v7 == CTileCacheLogo::GetWriter )
    {
      v8 = (CTileCacheLogoWriter *)*((_QWORD *)v6 + 3);
      v9 = 0LL;
      v18 = 0LL;
      if ( InlineIsEqualGUID(&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v18 = v8;
        (*(void (__fastcall **)(CTileCacheLogoWriter *))(*(_QWORD *)v8 + 8LL))(v8);
        Cache = 0;
      }
      else
      {
        if ( !InlineIsEqualGUID(v10, &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043) && !InlineIsEqualGUID(v11, v11) )
        {
          Cache = -2147467262;
LABEL_10:
          if ( Cache >= 0 )
          {
            v14 = **(__int64 (__fastcall ***)(CTileCacheLogoWriter *, GUID *))v9;
            if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            {
              *a2 = 0LL;
              if ( InlineIsEqualGUID(
                     &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043,
                     &GUID_00000000_0000_0000_c000_000000000046) )
              {
                *a2 = v9;
                (*(void (__fastcall **)(CTileCacheLogoWriter *))(*(_QWORD *)v9 + 8LL))(v9);
                Cache = 0;
              }
              else if ( InlineIsEqualGUID(v15, &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043) )
              {
                *a2 = v9;
                Cache = 0;
                v16 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)v9 + 8LL);
                if ( v16 == CTileCacheLogoWriter::AddRef )
                  CTileCacheLogoWriter::AddRef(v9);
                else
                  v16(v9);
              }
              else
              {
                Cache = -2147467262;
              }
            }
            else
            {
              Cache = ((__int64 (__fastcall *)(CTileCacheLogoWriter *, GUID *, struct ITileCacheLogo **))v14)(
                        v9,
                        &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043,
                        a2);
            }
          }
          goto LABEL_16;
        }
        v18 = v8;
        Cache = 0;
        v13 = *(void (__fastcall **)(CTileCacheLogoWriter *))(*(_QWORD *)v8 + 8LL);
        if ( v13 == v12 )
          CTileCacheLogoWriter::AddRef(v8);
        else
          v13(v8);
      }
    }
    else
    {
      Cache = v7(v6, &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6, (void **)&v18);
    }
    v9 = v18;
    goto LABEL_10;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Cache;
}
