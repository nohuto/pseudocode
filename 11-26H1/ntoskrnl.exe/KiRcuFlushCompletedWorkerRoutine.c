/*
 * XREFs of KiRcuFlushCompletedWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiRcuFlushCompleted
 */

__int64 KiRcuFlushCompletedWorkerRoutine()
{
  __int64 result; // rax

  do
  {
    _InterlockedAnd(&dword_140F164A0, 0xFFFFFFFD);
    KiRcuFlushCompleted(1);
    result = (unsigned int)_InterlockedCompareExchange(&dword_140F164A0, 0, 1);
  }
  while ( (_DWORD)result != 1 );
  return result;
}
