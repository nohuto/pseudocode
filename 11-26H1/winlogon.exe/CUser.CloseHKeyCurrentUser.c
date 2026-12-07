/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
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
