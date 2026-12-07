/*
 * XREFs of PspPropagateHandle
 * Callers:
 *     PspUpdateCreateInfo
 * Callees:
 *     ObDuplicateObject
 */

__int64 __fastcall PspPropagateHandle(char a1, void **a2, unsigned __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // r9
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  if ( a1 )
  {
    return ObDuplicateObject(
             (__int64)CurrentThread->ApcState.Process,
             *a2,
             CurrentThread->ApcState.Process,
             a3,
             0,
             0,
             2,
             0);
  }
  *a3 = (unsigned __int64)*a2;
  result = 0LL;
  *a2 = 0LL;
  return result;
}
