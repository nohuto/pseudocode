/*
 * XREFs of IopDeleteIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IopDeleteIoCompletionInternal
 */

void __fastcall IopDeleteIoCompletion(unsigned __int64 a1)
{
  IopDeleteIoCompletionInternal(a1, 0);
}
