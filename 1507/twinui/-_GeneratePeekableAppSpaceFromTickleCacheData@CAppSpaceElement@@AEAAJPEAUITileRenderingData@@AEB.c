/*
 * XREFs of ?_GeneratePeekableAppSpaceFromTickleCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUITileCacheTickle@@PEAPEAUIAppSpace@@@Z @ 0x180352984
 * Callers:
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@IU_FILETIME@@2PEAUIStream@@PEAPEAUIAppSpace@@@Z @ 0x1803525EC (-_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_.c)
 */

__int64 __fastcall CAppSpaceElement::_GeneratePeekableAppSpaceFromTickleCacheData(
        CAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3,
        struct ITileCacheTickle *a4,
        struct IAppSpace **a5)
{
  struct IAppSpace **v5; // r15
  int PeekableAppSpaceFromCacheData; // ebx
  struct _FILETIME v12; // [rsp+40h] [rbp-10h] BYREF
  struct _FILETIME v13; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  struct IStream *v15; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  LODWORD(a5) = 0;
  *v5 = 0LL;
  PeekableAppSpaceFromCacheData = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, struct IAppSpace ***))(*(_QWORD *)a4 + 80LL))(
                                    a4,
                                    *((_QWORD *)this + 52),
                                    &a5);
  if ( PeekableAppSpaceFromCacheData >= 0 )
  {
    v15 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    PeekableAppSpaceFromCacheData = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)a4 + 240LL))(
                                      a4,
                                      (unsigned int)a5,
                                      *((unsigned int *)this + 114),
                                      &v14);
    if ( PeekableAppSpaceFromCacheData >= 0 )
    {
      (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, struct _FILETIME *))(*(_QWORD *)a4 + 256LL))(
        a4,
        (unsigned int)a5,
        *((unsigned int *)this + 114),
        &v12);
      (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, struct _FILETIME *))(*(_QWORD *)a4 + 272LL))(
        a4,
        (unsigned int)a5,
        *((unsigned int *)this + 114),
        &v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      PeekableAppSpaceFromCacheData = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, struct IStream **))(*(_QWORD *)a4 + 376LL))(
                                        a4,
                                        (unsigned int)a5,
                                        *((unsigned int *)this + 114),
                                        &v15);
      if ( PeekableAppSpaceFromCacheData >= 0 )
        PeekableAppSpaceFromCacheData = CAppSpaceElement::_GeneratePeekableAppSpaceFromCacheData(
                                          this,
                                          a2,
                                          a3,
                                          v14,
                                          v13,
                                          v12,
                                          v15,
                                          v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)PeekableAppSpaceFromCacheData;
}
