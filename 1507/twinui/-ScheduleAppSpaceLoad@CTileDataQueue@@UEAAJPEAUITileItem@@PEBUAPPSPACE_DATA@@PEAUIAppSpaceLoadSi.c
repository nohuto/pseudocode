/*
 * XREFs of ?ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x180334FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z @ 0x18012FD74 (-_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CAppSpaceLoadTask@@SAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180337780 (-s_CreateInstance@CAppSpaceLoadTask@@SAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@PEAPEAUIRunnab.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleAppSpaceLoad(
        CTileDataQueue *this,
        struct ITileItem *a2,
        const struct APPSPACE_DATA *a3,
        struct IAppSpaceLoadSink *a4)
{
  volatile int *v8; // rdx
  int Instance; // ebx
  volatile int *v10; // rdx
  __int64 v11; // rcx
  int v12; // ebp
  __int64 v13; // r14
  int TaskPriority; // eax
  __int64 v15; // r10
  unsigned int v16; // r9d
  struct IRunnableTask *v18[5]; // [rsp+30h] [rbp-28h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler(this);
  if ( Instance >= 0 )
  {
    v18[0] = 0LL;
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)v18, v8);
    Instance = CAppSpaceLoadTask::s_CreateInstance(a3, a4, v18);
    if ( Instance >= 0 )
    {
      v12 = 2;
      v13 = *((_QWORD *)this + 2);
      if ( *((_DWORD *)a3 + 12) )
        v12 = 6;
      TaskPriority = CTileDataQueue::_GenerateTaskPriority(
                       v11,
                       (__int64)a2,
                       (unsigned int)(*((_DWORD *)a3 + 12) != 0) + 1);
      Instance = (*(__int64 (__fastcall **)(__int64, struct IRunnableTask *, GUID *, char *, int, int))(v15 + 56))(
                   v13,
                   v18[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   (char *)a2 + v16,
                   TaskPriority,
                   v12);
    }
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)v18, v10);
  }
  return (unsigned int)Instance;
}
