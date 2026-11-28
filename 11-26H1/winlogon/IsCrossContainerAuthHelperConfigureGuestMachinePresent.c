/*
 * XREFs of IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140059140
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1400574DC (ApiSetQueryApiSetPresence_0.c)
 */

char IsCrossContainerAuthHelperConfigureGuestMachinePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E00B8 == 1 )
    return 1;
  if ( dword_1400E00B8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"fh", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E00B8 = 2 - (v1 != 0);
  return result;
}
