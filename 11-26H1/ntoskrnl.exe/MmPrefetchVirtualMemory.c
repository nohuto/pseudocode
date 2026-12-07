/*
 * XREFs of MmPrefetchVirtualMemory
 * Callers:
 *     ExpDebuggerWorker
 *     MiProcessWsInSwapRanges
 *     MmPrefetchVirtualAddresses
 *     PfpPrefetchPrivatePages
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiPrefetchVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObIsKernelHandle
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MmPrefetchVirtualMemory(ULONG_PTR BugCheckParameter1, unsigned __int64 a2, __int64 a3, int a4)
{
  PRKPROCESS v4; // rsi
  int v5; // ebx
  struct _KTHREAD *CurrentThread; // r14
  __int64 result; // rax
  __int64 p_Blink; // r8
  unsigned int v13; // edi
  PRKPROCESS PROCESS; // [rsp+40h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-70h] BYREF

  v4 = 0LL;
  v5 = 0;
  PROCESS = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  switch ( BugCheckParameter1 )
  {
    case 0uLL:
      p_Blink = 1LL;
      goto LABEL_8;
    case 0xFFFFFFFFFFFFFFFFuLL:
      v4 = CurrentThread->ApcState.Process;
LABEL_7:
      p_Blink = (__int64)&v4[2].ReadyListHead.Blink;
LABEL_8:
      v13 = MiPrefetchVirtualMemory(a2, a3, (_DWORD *)p_Blink, a4);
      if ( v5 )
      {
        KiUnstackDetachProcess((__int64)&ApcState, 0);
      }
      if ( BugCheckParameter1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( v4 )
        {
          ObfDereferenceObjectWithTag(v4, 'fPmM');
        }
      }
      return v13;
    case 0xFFFFFFFFFFFFFFFDuLL:
      return 3221225659LL;
  }
  if ( !ObIsKernelHandle((HANDLE)BugCheckParameter1) )
  {
    return 3221225711LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             8u,
             (__int64)PsProcessType,
             0,
             'fPmM',
             &PROCESS,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    v4 = PROCESS;
    if ( CurrentThread->ApcState.Process != PROCESS )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v5 = 1;
    }
    goto LABEL_7;
  }
  return result;
}
