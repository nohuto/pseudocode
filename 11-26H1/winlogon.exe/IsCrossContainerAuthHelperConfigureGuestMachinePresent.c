/*
 * XREFs of IsCrossContainerAuthHelperConfigureGuestMachinePresent
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCrossContainerAuthHelperConfigureGuestMachinePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E00B8 == 1 )
  {
    return 1;
  }
  if ( dword_1400E00B8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B06F0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E00B8 = 2 - (Present != 0);
  return result;
}
