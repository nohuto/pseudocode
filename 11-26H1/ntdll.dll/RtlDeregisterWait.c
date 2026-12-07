/*
 * XREFs of RtlDeregisterWait
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeregisterWaitEx
 */

NTSTATUS RtlDeregisterWait(HANDLE WaitHandle)
{
  return RtlDeregisterWaitEx(WaitHandle, 0LL);
}
