/*
 * XREFs of ?GetLogoCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFEB0
 * Callers:
 *     ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0 (-Run@CLogoCachePrePopulateTask@@UEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CTileCacheLogoReader@@UEAAKXZ @ 0x180100620 (-AddRef@CTileCacheLogoReader@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::GetLogoCacheReader(
        CTileCacheManager *this,
        struct ITileCacheLogo **a2,
        __int64 a3)
{
  int Cache; // edi
  __int64 (__fastcall *v5)(CTileCacheLogo *, const struct _GUID *, void **); // rdi
  struct ITileCacheLogo *v6; // rsi
  unsigned int (__fastcall *v7)(CTileCacheLogoReader *__hidden); // rbx
  CTileCacheLogo *v8; // rsi
  CTileCacheLogo *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *((_BYTE *)this + 156) )
  {
    v10 = 0LL;
    Cache = CTileCacheManager::_GetCache(this, 3LL, a3, &v10);
    if ( Cache >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CTileCacheLogo *, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL);
      if ( v5 == CTileCacheLogo::GetReader )
      {
        v6 = (struct ITileCacheLogo *)*((_QWORD *)v10 + 4);
        *a2 = 0LL;
        if ( InlineIsEqualGUID(&GUID_0ada401b_b4fd_46d5_a360_1d561abc1043, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a2 = v6;
          (*(void (__fastcall **)(struct ITileCacheLogo *))(*(_QWORD *)v6 + 8LL))(v6);
          Cache = 0;
        }
        else if ( InlineIsEqualGUID(
                    &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043,
                    &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043) )
        {
          *a2 = v6;
          Cache = 0;
          v7 = *(unsigned int (__fastcall **)(CTileCacheLogoReader *__hidden))(*(_QWORD *)v6 + 8LL);
          if ( v7 == CTileCacheLogoReader::AddRef )
            CTileCacheLogoReader::AddRef(v6);
          else
            v7(v6);
        }
        else
        {
          Cache = -2147467262;
        }
      }
      else
      {
        Cache = v5(v10, &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043, (void **)a2);
      }
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Cache;
}
