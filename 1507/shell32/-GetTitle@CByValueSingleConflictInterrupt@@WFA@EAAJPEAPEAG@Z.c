/*
 * XREFs of ?GetTitle@CByValueSingleConflictInterrupt@@WFA@EAAJPEAPEAG@Z @ 0x18016F330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetTitle(__int64 a1, unsigned __int16 **a2)
{
  return CByValueConfirmationInterrupt::GetTitle((CByValueConfirmationInterrupt *)(a1 - 80), a2);
}
