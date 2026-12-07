/*
 * XREFs of KeStartDynamicProcessor
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KiStartDynamicProcessor
 *     PnpInitializeProcessor
 *     PsUpdateActiveProcessAffinity
 */

__int64 __fastcall KeStartDynamicProcessor(__int64 a1, int a2, __int16 a3, _DWORD *a4)
{
  int v7; // ecx
  unsigned int v8; // r9d
  int started; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9

  if ( KeGetCurrentThread()->ApcState.Process != PsInitialSystemProcess || !KeDynamicPartitioningSupported )
  {
    return 3221225473LL;
  }
  ExAcquireFastMutexUnsafe(&KiDynamicProcessorLock);
  if ( (unsigned int)KeNumberProcessors_0 >= KeMaximumProcessors )
  {
    started = -1073741223;
  }
  else
  {
    v8 = KeNumberProcessors_0;
    *a4 = KeNumberProcessors_0;
    started = KiStartDynamicProcessor(v7, a2, a3, v8);
  }
  ExReleaseFastMutexUnsafe(&KiDynamicProcessorLock);
  if ( started >= 0 )
  {
    PnpInitializeProcessor();
    PsUpdateActiveProcessAffinity(v11, v10, v12, v13);
  }
  return (unsigned int)started;
}
