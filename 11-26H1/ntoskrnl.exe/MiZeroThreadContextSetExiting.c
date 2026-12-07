/*
 * XREFs of MiZeroThreadContextSetExiting
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiZeroThreadEnterWaitState
 *     MiZeroThreadStopZeroing
 * Callees:
 *     KeSetActualBasePriorityThread
 */

__int64 __fastcall MiZeroThreadContextSetExiting(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rcx
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) |= 4u;
  CurrentThread = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 128) & 8) == 0 )
  {
    KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 12);
  }
  result = *(_DWORD *)(a1 + 128) | 8u;
  *(_DWORD *)(a1 + 128) = result;
  return result;
}
