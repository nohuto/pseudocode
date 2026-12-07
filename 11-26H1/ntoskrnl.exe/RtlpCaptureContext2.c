/*
 * XREFs of RtlpCaptureContext2
 * Callers:
 *     PspGetSetContextInternal
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     <none>
 */

void RtlpCaptureContext2()
{
  __readeflags();
  JUMPOUT(0x14055B8FFLL);
}
