/*
 * XREFs of ?_Initialize@CLoadCachedTilesTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@@Z @ 0x180338924
 * Callers:
 *     ?s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@PEAPEAUIRunnableTask@@@Z @ 0x180338BA4 (-s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Add@AEBUTILE_PRELOAD_REQUEST@@@?$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_PRELOAD_REQUEST@@@@@@QEAAJAEBUTILE_PRELOAD_REQUEST@@PEA_K@Z @ 0x180326590 (--$_Add@AEBUTILE_PRELOAD_REQUEST@@@-$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V-$CTPolicy.c)
 */

__int64 __fastcall CLoadCachedTilesTask::_Initialize(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned __int64 v5; // rbx
  WCHAR *v8; // rax
  unsigned __int64 v9; // r8
  void **v10; // r14
  unsigned __int64 v11; // rdi
  int v12; // ebx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 i; // rdi
  const WCHAR *v17; // rcx
  void *v18; // r8
  LPWSTR ppwsz; // [rsp+50h] [rbp+8h] BYREF

  v5 = a3;
  CMarshaledInterface::Marshal((__int64 *)(a1 + 40), (__int64)&GUID_169c1c92_89d9_4484_aff9_90ce38731dc8, a2, 1);
  *(_DWORD *)(a1 + 92) = a5;
  *(_DWORD *)(a1 + 48) = v5;
  if ( *(_QWORD *)(a1 + 96) )
  {
    ppwsz = 0LL;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppwsz);
    v8 = *(WCHAR **)(a1 + 96);
    *(_QWORD *)(a1 + 96) = 0LL;
    ppwsz = v8;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)&ppwsz);
  }
  v9 = v5;
  v10 = (void **)(a1 + 56);
  v11 = 4294967294LL;
  v12 = -2147024774;
  if ( v9 <= 0xFFFFFFFE )
  {
    v13 = *(_QWORD *)(a1 + 80);
    v12 = 0;
    if ( v9 > v13 )
    {
      v14 = 2 * v13;
      if ( !is_mul_ok(v13, 2uLL) )
        goto LABEL_16;
      if ( v13 > 0x1000 )
        v14 = v13 + 4096;
      v15 = v14;
      if ( v9 > v14 )
        v15 = v9;
      if ( v15 <= 0xFFFFFFFE )
      {
        v11 = v14;
        if ( v9 > v14 )
          v11 = v9;
      }
      ppwsz = 0LL;
      if ( is_mul_ok(v11, 8uLL) )
      {
        v12 = CTCoAllocPolicy::Realloc(
                (IMalloc *)&ppwsz,
                (v11 * (unsigned __int128)8uLL) >> 64,
                *v10,
                8 * v11,
                (void **)&ppwsz);
        if ( v12 >= 0 )
        {
          *v10 = ppwsz;
          *(_QWORD *)(a1 + 80) = v11;
        }
      }
      else
      {
LABEL_16:
        v12 = -2147024362;
      }
    }
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 48); i = (unsigned int)(i + 1) )
  {
    if ( v12 < 0 )
      break;
    v17 = *(const WCHAR **)(a4 + 8 * i);
    ppwsz = 0LL;
    v12 = SHStrDupW(v17, &ppwsz);
    if ( v12 >= 0 )
      CTSimpleArray<TILE_PRELOAD_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_PRELOAD_REQUEST>>::_Add<TILE_PRELOAD_REQUEST const &>(
        a1 + 56,
        &ppwsz,
        v18);
  }
  return (unsigned int)v12;
}
