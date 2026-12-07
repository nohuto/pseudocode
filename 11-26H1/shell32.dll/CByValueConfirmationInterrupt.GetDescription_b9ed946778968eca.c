/*
 * XREFs of ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z
 * Callees:
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetDescription(
        CByValueConfirmationInterrupt *this,
        unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetDescription(this, a2);
}
