/*
 * XREFs of IVStartupWorkerThread
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     CreateKernelEvent
 *     GreDeleteFastMutex
 *     isInputVirtualizationEnabled
 */

__int64 __fastcall IVStartupWorkerThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _KEVENT *KernelEvent; // rbx
  _KEVENT *v7; // rax
  char *v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( isInputVirtualizationEnabled(a1, a2, a3) && !*(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20536) )
  {
    KernelEvent = CreateKernelEvent(SynchronizationEvent, 0);
    v7 = CreateKernelEvent(SynchronizationEvent, 0);
    if ( KernelEvent )
    {
      if ( v7 )
      {
        v10[0] = KernelEvent;
        v10[1] = v7;
        return SendIVWorkerThreadRequest((struct _IVWORKER_INIT *)v10);
      }
      v8 = (char *)KernelEvent;
    }
    else
    {
      if ( !v7 )
      {
        return 3221225495LL;
      }
      v8 = (char *)v7;
    }
    GreDeleteFastMutex(v8);
    return 3221225495LL;
  }
  return 0LL;
}
