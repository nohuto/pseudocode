/*
 * XREFs of ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B0EA0
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@WFA@EAAJPEAPEAG@Z @ 0x18016F2D0 (-GetDescription@CByValueConfirmationInterrupt@@WFA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetDescription(
        CByValueConfirmationInterrupt *this,
        unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetDescription(this, a2);
}
