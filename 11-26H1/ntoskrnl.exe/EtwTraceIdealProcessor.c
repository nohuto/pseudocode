/*
 * XREFs of EtwTraceIdealProcessor
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     KeSetIdealProcessorThreadEx
 *     KeStartThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetSystemAffinityThread
 *     KiSetUserAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceIdealProcessor(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  __int64 result; // rax
  _DWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != a4 )
  {
    v5[0] = *(_DWORD *)(a1 + 1296);
    v5[2] = a4;
    v5[1] = a3;
    v6[0] = v5;
    v6[1] = 12LL;
    return EtwTraceKernelEvent((unsigned int)v6, 1, -2013265920, a2, 23075075);
  }
  return result;
}
