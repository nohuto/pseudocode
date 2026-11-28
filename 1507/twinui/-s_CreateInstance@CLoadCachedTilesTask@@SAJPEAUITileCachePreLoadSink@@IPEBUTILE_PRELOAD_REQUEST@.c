/*
 * XREFs of ?s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@PEAPEAUIRunnableTask@@@Z @ 0x180338BA4
 * Callers:
 *     ?ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x1803350A0 (-ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLoadCachedTilesTask@@QEAA@XZ @ 0x1803385B0 (--0CLoadCachedTilesTask@@QEAA@XZ.c)
 *     ?_Initialize@CLoadCachedTilesTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@@Z @ 0x180338924 (-_Initialize@CLoadCachedTilesTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4.c)
 */

__int64 __fastcall CLoadCachedTilesTask::s_CreateInstance(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  CLoadCachedTilesTask *v8; // rbx
  CLoadCachedTilesTask *v11; // rax
  CLoadCachedTilesTask *v12; // rax
  int v13; // esi

  v8 = 0LL;
  *a6 = 0LL;
  v11 = (CLoadCachedTilesTask *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 && (v12 = CLoadCachedTilesTask::CLoadCachedTilesTask(v11), (v8 = v12) != 0LL) )
  {
    v13 = CLoadCachedTilesTask::_Initialize((__int64)v12, a1, a2, a3, a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CLoadCachedTilesTask *, GUID *, _QWORD *))v8)(
              v8,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a6);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CLoadCachedTilesTask *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v13;
}
