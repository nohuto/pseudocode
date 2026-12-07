/*
 * XREFs of RIMIsPointerDownTransition
 * Callers:
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHPEAUtagHPD_CONTACT@@@Z
 *     rimFinalizePointerFlags
 *     rimPenButtonsPolicyUpdateState
 *     rimProcessPointerDeviceContact
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMIsPointerDownTransition(char a1, char a2)
{
  return (a1 & 4) == 0 && (a2 & 4) != 0;
}
