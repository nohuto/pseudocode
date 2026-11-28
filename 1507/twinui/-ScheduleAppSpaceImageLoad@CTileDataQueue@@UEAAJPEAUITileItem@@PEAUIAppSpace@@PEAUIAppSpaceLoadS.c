/*
 * XREFs of ?ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180334EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z @ 0x18012FD74 (-_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CAppSpaceImageLoadTask@@SAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_NPEAPEAUIRunnableTask@@@Z @ 0x1803376A4 (-s_CreateInstance@CAppSpaceImageLoadTask@@SAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleAppSpaceImageLoad(
        CTileDataQueue *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  volatile int *v10; // rdx
  int Instance; // ebx
  volatile int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  int TaskPriority; // eax
  __int64 v16; // r10
  CLogoLoadTask *v19[3]; // [rsp+30h] [rbp-18h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler(a1);
  if ( Instance >= 0 )
  {
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v19, v10);
    Instance = CAppSpaceImageLoadTask::s_CreateInstance(a2, a3, a4, a5, a6, v19);
    if ( Instance >= 0 )
    {
      v14 = *((_QWORD *)a1 + 2);
      TaskPriority = CTileDataQueue::_GenerateTaskPriority(v13, a2, 4);
      Instance = (*(__int64 (__fastcall **)(__int64, CLogoLoadTask *, GUID *, __int64, int, int))(v16 + 56))(
                   v14,
                   v19[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   a2 + 4,
                   TaskPriority,
                   6);
    }
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v19, v12);
  }
  return (unsigned int)Instance;
}
