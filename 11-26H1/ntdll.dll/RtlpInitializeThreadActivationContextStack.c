/*
 * XREFs of RtlpInitializeThreadActivationContextStack
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     RtlFreeThreadActivationContextStack
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpInitializeThreadActivationContextStack(struct _TEB *a1)
{
  unsigned __int64 result; // rax

  result = 0LL;
  if ( !a1->ActivationContextStackPointer )
  {
    a1->_ActivationStack.Flags = 0;
    a1->_ActivationStack.ActiveFrame = 0LL;
    a1->_ActivationStack.FrameListCache.Blink = &a1->_ActivationStack.FrameListCache;
    a1->_ActivationStack.FrameListCache.Flink = &a1->_ActivationStack.FrameListCache;
    a1->_ActivationStack.NextCookieSequenceNumber = 1;
    result = SharedUserData.TickCountQuad;
    a1->_ActivationStack.StackId = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    a1->_ActivationStack.Flags = 2;
    a1->ActivationContextStackPointer = &a1->_ActivationStack;
  }
  return result;
}
