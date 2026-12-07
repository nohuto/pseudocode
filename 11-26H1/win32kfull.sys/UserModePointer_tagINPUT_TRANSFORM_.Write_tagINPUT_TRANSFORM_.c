/*
 * XREFs of ??$Write@UtagINPUT_TRANSFORM@@@?$UserModePointer@UtagINPUT_TRANSFORM@@@@QEAAXAEBUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 * Callees:
 *     RtlCopyToUser
 */

volatile void *__fastcall UserModePointer<tagINPUT_TRANSFORM>::Write<tagINPUT_TRANSFORM>(
        volatile void **a1,
        volatile void *a2)
{
  return RtlCopyToUser(*a1, a2, 0x40uLL);
}
