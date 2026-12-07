/*
 * XREFs of ?Execute@VIDMM_TASK_DEVICE_RESUME@@UEAAJPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExecutePagingCommand
 */

__int64 __fastcall VIDMM_TASK_DEVICE_RESUME::Execute(
        VIDMM_TASK_DEVICE_RESUME *this,
        VIDMM_GLOBAL **a2,
        struct VIDMM_TASK_CONTEXT *a3)
{
  ExecutePagingCommand(a2, (VIDMM_TASK_DEVICE_RESUME *)((char *)this - 320), 0LL, 0LL);
  return 0LL;
}
