/*
 * XREFs of ?ScheduleCachePreLoad@CTileDataQueue@@UEAAJIPEBUTILE_PRELOAD_REQUEST@@PEAUITileCachePreLoadSink@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x1803350A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@PEAPEAUIRunnableTask@@@Z @ 0x180338BA4 (-s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleCachePreLoad(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int Instance; // ebx
  volatile int *v10; // rdx
  CLogoLoadTask **v12; // [rsp+28h] [rbp-30h]
  CLogoLoadTask *v13[5]; // [rsp+30h] [rbp-28h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler((CTileDataQueue *)a1);
  if ( Instance >= 0 )
  {
    v13[0] = 0LL;
    v12 = v13;
    Instance = CLoadCachedTilesTask::s_CreateInstance(a4, a2, a3, a5);
    if ( Instance >= 0 )
    {
      LODWORD(v12) = 2;
      Instance = (*(__int64 (__fastcall **)(_QWORD, CLogoLoadTask *, GUID *, __int64, int, CLogoLoadTask **))(**(_QWORD **)(a1 + 16) + 56LL))(
                   *(_QWORD *)(a1 + 16),
                   v13[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   3LL,
                   268435458,
                   v12);
      if ( Instance >= 0 && a5 - 1 <= 1 )
        ++*(_DWORD *)(a1 + 24);
    }
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v13, v10);
  }
  return (unsigned int)Instance;
}
