/*
 * XREFs of ?GetPeekXML@CTileCacheTickle@@UEAAJIIPEAPEAUIStream@@@Z @ 0x18031AB50
 * Callers:
 *     ?GetPeekXML@CTileCacheTickleRWBase@@UEAAJIIPEAPEAUIStream@@@Z @ 0x180322790 (-GetPeekXML@CTileCacheTickleRWBase@@UEAAJIIPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheTickle::GetPeekXML(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        struct IStream **a4)
{
  char *v4; // r13
  __int64 v6; // r14
  HRESULT BaseHeaderEntry; // edi
  struct TileCacheGenericEntry *v10; // rsi
  __int64 v11; // rbx
  unsigned int *v12; // r14
  unsigned int v13; // r12d
  HGLOBAL v14; // rsi
  struct IStream *v16; // rax
  struct TileCacheGenericEntry *v17; // [rsp+60h] [rbp+40h] BYREF
  LPSTREAM ppstm; // [rsp+78h] [rbp+58h] BYREF

  *a4 = 0LL;
  v4 = (char *)this - 176;
  v17 = 0LL;
  v6 = a3;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v17);
  if ( BaseHeaderEntry >= 0 )
  {
    v10 = v17;
    if ( (*((_DWORD *)v17 + v6 + 142) & 0x8000) == 0 )
      BaseHeaderEntry = -2147024883;
    if ( BaseHeaderEntry >= 0 )
    {
      v11 = *((_QWORD *)this - 8);
      v12 = (unsigned int *)(v11
                           + (unsigned int)CTileCacheTickle::_GetDataOffset(v4, a2, (unsigned int)v6)
                           + *((unsigned int *)v10 + 134));
      v13 = *v12;
      if ( *v12 > 0x1400 )
        BaseHeaderEntry = -2147418113;
      if ( BaseHeaderEntry >= 0 )
      {
        ppstm = 0LL;
        v14 = GlobalAlloc(0, v13);
        if ( v14 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
          BaseHeaderEntry = CreateStreamOnHGlobal(v14, 1, &ppstm);
          if ( BaseHeaderEntry >= 0 )
          {
            BaseHeaderEntry = ((__int64 (__fastcall *)(LPSTREAM, unsigned int *, _QWORD, struct TileCacheGenericEntry **))ppstm->Write)(
                                ppstm,
                                v12 + 1,
                                v13,
                                &v17);
            if ( BaseHeaderEntry >= 0 )
            {
              BaseHeaderEntry = IStream_Reset(ppstm);
              if ( BaseHeaderEntry >= 0 )
              {
                v16 = ppstm;
                ppstm = 0LL;
                *a4 = v16;
                goto LABEL_11;
              }
            }
          }
        }
        else
        {
          BaseHeaderEntry = -2147024882;
        }
        GlobalFree(v14);
LABEL_11:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
