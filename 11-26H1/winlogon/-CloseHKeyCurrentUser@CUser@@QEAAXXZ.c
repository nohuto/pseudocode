/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140045D98
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14004A3EC (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::CloseHKeyCurrentUser(CUser *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 29);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
}
