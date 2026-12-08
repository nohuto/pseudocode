/*
 * XREFs of LdrpEnableParallelLoading
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpDetectDetour
 *     RtlGetSuiteMask
 *     TpAllocPoolInternal
 *     TpAllocWork
 *     TpSetPoolMaxThreads
 *     TpSetPoolWorkerThreadIdleTimeout
 */

__int64 __fastcall LdrpEnableParallelLoading(unsigned int a1)
{
  ULONG v2; // esi
  int v3; // edi
  TP_CALLBACK_ENVIRON_V3 CallbackEnviron; // [rsp+20h] [rbp-58h] BYREF

  *(&CallbackEnviron.Version + 1) = 0;
  LdrpDetectDetour();
  if ( a1 )
  {
    if ( a1 > 0x10 )
    {
      a1 = 16;
    }
  }
  else if ( (RtlGetSuiteMask() & 0x10000) == 0 )
  {
    a1 = 4;
  }
  v2 = 1;
  if ( a1 > 1 )
  {
    v2 = a1 - 1;
  }
  v3 = TpAllocPoolInternal(&LdrpThreadPool, 1);
  if ( v3 >= 0 )
  {
    TpSetPoolWorkerThreadIdleTimeout(LdrpThreadPool, -300000000LL);
    TpSetPoolMaxThreads(LdrpThreadPool, v2);
    if ( a1 > 1 && !LdrpDetourExist )
    {
      CallbackEnviron.Pool = LdrpThreadPool;
      CallbackEnviron.Version = 3;
      memset(&CallbackEnviron.CleanupGroup, 0, 44);
      CallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
      CallbackEnviron.Size = 72;
      return (unsigned int)TpAllocWork(&LdrpMapAndSnapWork, (PTP_WORK_CALLBACK)LdrpWorkCallback, 0LL, &CallbackEnviron);
    }
  }
  return (unsigned int)v3;
}
