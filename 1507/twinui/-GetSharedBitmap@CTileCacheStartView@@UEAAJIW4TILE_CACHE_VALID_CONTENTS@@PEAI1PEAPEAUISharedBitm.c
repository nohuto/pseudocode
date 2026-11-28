/*
 * XREFs of ?GetSharedBitmap@CTileCacheStartView@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUISharedBitmap@@PEAH@Z @ 0x18031B100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_GetLogoBitmapSize@CTileCacheStartView@@AEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F31C (-_GetLogoBitmapSize@CTileCacheStartView@@AEAAIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::GetSharedBitmap(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        struct TileCacheGenericEntry *a5,
        void *a6,
        _DWORD *a7)
{
  struct TileCacheGenericEntry *v7; // r12
  _QWORD *v8; // r14
  _DWORD *v10; // rdi
  __int64 v12; // rbp
  int BaseHeaderEntry; // r13d
  void *v14; // r9
  __int64 v15; // rdi
  unsigned int LogoBitmapSize; // ebx
  unsigned int DataOffset; // eax
  unsigned int v18; // eax
  void *v19; // r9
  __int64 v20; // rax

  v7 = a5;
  v8 = a6;
  v10 = a7;
  v12 = a3;
  *a4 = 0;
  *(_DWORD *)v7 = 0;
  *v8 = 0LL;
  *v10 = 0;
  if ( (v12 & (((unsigned int)v12 & 0xFFFFFF80) - 1LL) & 0x380) == 0 && (a3 & 0x380) != 0 )
  {
    a5 = 0LL;
    BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &a5);
    if ( (v12 & 0x80) != 0 )
    {
      v14 = *(void **)(a1 + 112);
    }
    else if ( (v12 & 0x100) != 0 )
    {
      v14 = *(void **)(a1 + 128);
    }
    else
    {
      v14 = *(void **)(a1 + 144);
    }
    a6 = v14;
    if ( BaseHeaderEntry >= 0
      && ((unsigned int)v12 & *((_DWORD *)a5 + 136)) == (_DWORD)v12
      && ((unsigned int)v12 & *((_DWORD *)a5 + 139)) == (_DWORD)v12 )
    {
      *v10 = 1;
      v15 = *(_QWORD *)(a1 - 64);
      LogoBitmapSize = CTileCacheStartView::_GetLogoBitmapSize(a1 - 176, (unsigned int)v12);
      DataOffset = CTileCacheStartView::_GetDataOffset((CTileCache *)(a1 - 176), a2, v12);
      memcpy_0(a6, (const void *)(v15 + DataOffset + *((unsigned int *)a5 + 134)), LogoBitmapSize);
    }
    else
    {
      v18 = CTileCacheStartView::_GetLogoBitmapSize(a1 - 176, (unsigned int)v12);
      memset_0(v19, 0, v18);
    }
    if ( (v12 & 0x80) != 0 )
    {
      *a4 = *(_DWORD *)(a1 + 64);
      *(_DWORD *)v7 = *(_DWORD *)(a1 + 68);
      v20 = *(_QWORD *)(a1 + 104);
    }
    else if ( (v12 & 0x100) != 0 )
    {
      *a4 = *(_DWORD *)(a1 + 72);
      *(_DWORD *)v7 = *(_DWORD *)(a1 + 76);
      v20 = *(_QWORD *)(a1 + 120);
    }
    else
    {
      if ( (v12 & 0x200) == 0 )
      {
LABEL_20:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return (unsigned int)BaseHeaderEntry;
      }
      *a4 = *(_DWORD *)(a1 + 80);
      *(_DWORD *)v7 = *(_DWORD *)(a1 + 84);
      v20 = *(_QWORD *)(a1 + 136);
    }
    *v8 = v20;
    goto LABEL_20;
  }
  return (unsigned int)-2147024809;
}
