/*
 * XREFs of RtlPushFrame
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlPushFrame(PTEB_ACTIVE_FRAME Frame)
{
  struct _TEB *v1; // rdx

  v1 = NtCurrentTeb();
  Frame->Previous = v1->ActiveFrame;
  v1->ActiveFrame = Frame;
}
