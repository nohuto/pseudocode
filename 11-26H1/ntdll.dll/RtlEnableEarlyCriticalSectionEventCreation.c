/*
 * XREFs of RtlEnableEarlyCriticalSectionEventCreation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PPEB RtlEnableEarlyCriticalSectionEventCreation(void)
{
  PPEB result; // rax

  result = NtCurrentPeb();
  result->NtGlobalFlag |= 0x10000000u;
  return result;
}
