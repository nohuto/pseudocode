/*
 * XREFs of KeSetKernelStackSwapEnable
 * Callers:
 *     ExpSetSwappingKernelApc
 *     ExpWorkerThread
 *     ExSwapinWorkerThreads
 *     KiEpfStart
 *     NtQueryInformationFile
 *     NtSetInformationFile
 *     ObWaitForMultipleObjects
 *     PspSuspendThread
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall KeSetKernelStackSwapEnable(BOOLEAN Enable)
{
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v2; // dl

  CurrentThread = KeGetCurrentThread();
  v2 = (*((_DWORD *)&CurrentThread->0 + 1) & 0x40) != 0;
  if ( Enable != v2 )
  {
    if ( Enable )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 6u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 6u);
    }
  }
  return v2;
}
