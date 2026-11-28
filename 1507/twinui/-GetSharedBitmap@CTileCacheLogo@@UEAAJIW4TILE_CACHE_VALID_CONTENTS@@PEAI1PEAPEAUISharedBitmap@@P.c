/*
 * XREFs of ?GetSharedBitmap@CTileCacheLogo@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031AFB0
 * Callers:
 *     ?GetSharedBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x180322A60 (-GetSharedBitmap@CTileCacheLogoRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBit.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetSharedBitmap(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        struct TileCacheGenericEntry *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  struct TileCacheGenericEntry *v7; // r13
  _QWORD *v8; // rax
  _DWORD *v10; // rbx
  int BaseHeaderEntry; // ebp
  CTileCache *v13; // r14
  struct TileCacheGenericEntry *v14; // r15
  __int64 v15; // rbx
  unsigned int v16; // edi
  unsigned int DataOffset; // eax
  _QWORD *v18; // rcx

  v7 = a5;
  v8 = a6;
  v10 = a7;
  *a4 = 0;
  *(_DWORD *)v7 = 0;
  *v8 = 0LL;
  *v10 = 0;
  if ( a3 == 64 )
  {
    v13 = (CTileCache *)(a1 - 176);
    a5 = 0LL;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &a5);
    if ( BaseHeaderEntry >= 0 && (v14 = a5, (*((_BYTE *)a5 + 544) & 0x40) != 0) && (*((_BYTE *)a5 + 556) & 0x40) != 0 )
    {
      *v10 = 1;
      v15 = *(_QWORD *)(a1 - 64);
      v16 = 4 * *((_DWORD *)v13 + 50) * *((_DWORD *)v13 + 51);
      DataOffset = CTileCacheStartView::_GetDataOffset(v13, a2, 0x40u);
      memcpy_0(*(void **)(a1 + 56), (const void *)(v15 + DataOffset + *((unsigned int *)v14 + 134)), v16);
    }
    else
    {
      memset_0(*(void **)(a1 + 56), 0, (unsigned int)(4 * *((_DWORD *)v13 + 50) * *((_DWORD *)v13 + 51)));
    }
    v18 = a6;
    *a4 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)v7 = *(_DWORD *)(a1 + 28);
    *v18 = *(_QWORD *)(a1 + 48);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)BaseHeaderEntry;
}
