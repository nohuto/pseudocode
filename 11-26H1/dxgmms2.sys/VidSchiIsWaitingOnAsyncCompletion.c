/*
 * XREFs of VidSchiIsWaitingOnAsyncCompletion
 * Callers:
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     <none>
 */

bool __fastcall VidSchiIsWaitingOnAsyncCompletion(int a1)
{
  return a1 == 5 || a1 == 15;
}
