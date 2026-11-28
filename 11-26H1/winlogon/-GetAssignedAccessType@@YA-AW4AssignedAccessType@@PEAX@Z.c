/*
 * XREFs of ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400050F0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsUserAssignedAccessSingleApp @ 0x1400059EC (IsUserAssignedAccessSingleApp.c)
 *     IsUserAssignedAccessMultiApp @ 0x1400440D4 (IsUserAssignedAccessMultiApp.c)
 */

__int64 __fastcall GetAssignedAccessType(void *a1)
{
  unsigned int v2; // ebx

  CoInitializeEx(0LL, 0);
  if ( (unsigned int)IsUserAssignedAccessSingleApp(a1) )
    v2 = 1;
  else
    v2 = (unsigned int)IsUserAssignedAccessMultiApp(a1) != 0 ? 2 : 0;
  CoUninitialize();
  return v2;
}
