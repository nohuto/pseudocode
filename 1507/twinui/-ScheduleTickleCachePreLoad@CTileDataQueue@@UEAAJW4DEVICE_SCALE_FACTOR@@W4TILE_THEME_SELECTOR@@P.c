/*
 * XREFs of ?ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileItem@@PEAUITileCachePreLoadSink@@@Z @ 0x180335320
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z @ 0x18012FD74 (-_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CLoadTickleCacheForTile@@SAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileCachePreLoadSink@@PEBGPEAPEAUIRunnableTask@@@Z @ 0x1803394CC (-s_CreateInstance@CLoadTickleCacheForTile@@SAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAU.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleTickleCachePreLoad(
        CTileDataQueue *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  volatile int *v9; // rdx
  int Instance; // ebx
  __int64 v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  int TaskPriority; // eax
  __int64 v16; // r10
  CLogoLoadTask *v18[3]; // [rsp+30h] [rbp-18h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler(a1);
  if ( Instance >= 0 )
  {
    v18[0] = 0LL;
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v18, v9);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 72LL))(a4);
    Instance = CLoadTickleCacheForTile::s_CreateInstance(a2, a3, a5, v11, v18);
    if ( Instance >= 0 )
    {
      v14 = *((_QWORD *)a1 + 2);
      TaskPriority = CTileDataQueue::_GenerateTaskPriority(v13, a4, 3);
      Instance = (*(__int64 (__fastcall **)(__int64, CLogoLoadTask *, GUID *, __int64, int, int))(v16 + 56))(
                   v14,
                   v18[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   a4 + 3,
                   TaskPriority,
                   6);
    }
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v18, v12);
  }
  return (unsigned int)Instance;
}
