/*
 * XREFs of RtlPopFrame
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlPopFrame(PTEB_ACTIVE_FRAME Frame)
{
  NtCurrentTeb()->ActiveFrame = Frame->Previous;
}
