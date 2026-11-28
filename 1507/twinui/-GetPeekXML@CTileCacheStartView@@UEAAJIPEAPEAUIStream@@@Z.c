/*
 * XREFs of ?GetPeekXML@CTileCacheStartView@@UEAAJIPEAPEAUIStream@@@Z @ 0x18031A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetPeekXML(CTileCacheStartView *this, unsigned int a2, struct IStream **a3)
{
  CTileCache *v3; // r12
  HRESULT BaseHeaderEntry; // edi
  struct TileCacheGenericEntry *v8; // rsi
  __int64 v9; // rbx
  unsigned int *v10; // rsi
  unsigned int v11; // r15d
  HGLOBAL v12; // rbx
  struct IStream *v13; // rax
  struct TileCacheGenericEntry *v15; // [rsp+50h] [rbp+30h] BYREF
  LPSTREAM ppstm; // [rsp+60h] [rbp+40h] BYREF

  *a3 = 0LL;
  v3 = (CTileCacheStartView *)((char *)this - 176);
  v15 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v15);
  if ( BaseHeaderEntry >= 0 )
  {
    v8 = v15;
    if ( (*((_DWORD *)v15 + 139) & 0x8000) == 0 )
      BaseHeaderEntry = -2147024883;
    if ( BaseHeaderEntry >= 0 )
    {
      v9 = *((_QWORD *)this - 8);
      v10 = (unsigned int *)(v9
                           + (unsigned int)CTileCacheStartView::_GetDataOffset(v3, a2, 0x8000u)
                           + *((unsigned int *)v8 + 134));
      v11 = *v10;
      if ( *v10 > 0x1400 )
        BaseHeaderEntry = -2147418113;
      if ( BaseHeaderEntry >= 0 )
      {
        ppstm = 0LL;
        v12 = GlobalAlloc(0, v11);
        if ( v12 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
          BaseHeaderEntry = CreateStreamOnHGlobal(v12, 1, &ppstm);
          if ( BaseHeaderEntry >= 0 )
          {
            BaseHeaderEntry = ((__int64 (__fastcall *)(LPSTREAM, unsigned int *, _QWORD, struct TileCacheGenericEntry **))ppstm->Write)(
                                ppstm,
                                v10 + 1,
                                v11,
                                &v15);
            if ( BaseHeaderEntry >= 0 )
            {
              BaseHeaderEntry = IStream_Reset(ppstm);
              if ( BaseHeaderEntry >= 0 )
              {
                v13 = ppstm;
                ppstm = 0LL;
                *a3 = v13;
              }
            }
          }
          else
          {
            GlobalFree(v12);
          }
        }
        else
        {
          BaseHeaderEntry = -2147024882;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
      }
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
