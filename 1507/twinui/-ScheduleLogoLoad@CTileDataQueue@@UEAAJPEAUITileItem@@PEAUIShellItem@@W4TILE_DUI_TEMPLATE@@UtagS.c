/*
 * XREFs of ?ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagSIZE@@HPEAUIImageLoadSink@@@Z @ 0x180335180
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z @ 0x18012FD74 (-_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CLogoLoadTask_CreateInstance@@YAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180338150 (-CLogoLoadTask_CreateInstance@@YAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoad.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleLogoLoad(
        CTileDataQueue *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  volatile int *v11; // rdx
  int Instance; // ebx
  volatile int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  int TaskPriority; // eax
  __int64 v17; // r9
  CLogoLoadTask *v19[3]; // [rsp+30h] [rbp-18h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler(a1);
  if ( Instance >= 0 )
  {
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v19, v11);
    Instance = CLogoLoadTask_CreateInstance(a3, a5, a6, a4, a7, v19);
    if ( Instance >= 0 )
    {
      v15 = *((_QWORD *)a1 + 2);
      TaskPriority = CTileDataQueue::_GenerateTaskPriority(v14, a2, 0);
      Instance = (*(__int64 (__fastcall **)(__int64, CLogoLoadTask *, GUID *, __int64, int))(v17 + 24))(
                   v15,
                   v19[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   a2,
                   TaskPriority);
    }
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(v19, v13);
  }
  return (unsigned int)Instance;
}
