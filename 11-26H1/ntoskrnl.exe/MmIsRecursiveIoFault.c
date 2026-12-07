/*
 * XREFs of MmIsRecursiveIoFault
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN MmIsRecursiveIoFault(void)
{
  struct _KTHREAD *CurrentThread; // rcx
  BOOLEAN result; // al

  CurrentThread = KeGetCurrentThread();
  result = 1;
  if ( !BYTE5(CurrentThread[1].Queue) )
  {
    return BYTE4(CurrentThread[1].Queue) == 1;
  }
  return result;
}
