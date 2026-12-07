/*
 * XREFs of ?IsNightsWatchDesktopError@@YA_NJ@Z
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     _GetActivationError
 * Callees:
 *     <none>
 */

bool __fastcall IsNightsWatchDesktopError(int a1)
{
  int v1; // edx
  bool result; // al

  result = a1 == -790036478
        || (unsigned int)(a1 + 2147020345) <= 0x1F && (v1 = -536870431, _bittest(&v1, a1 + 2147020345))
        || (unsigned int)(a1 + 790036473) <= 6;
  return result;
}
