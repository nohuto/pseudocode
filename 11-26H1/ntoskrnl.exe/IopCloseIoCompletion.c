/*
 * XREFs of IopCloseIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IopDeleteIoCompletionInternal
 */

void __fastcall IopCloseIoCompletion(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  if ( a4 == 1 )
  {
    IopDeleteIoCompletionInternal(a2, 1);
  }
}
