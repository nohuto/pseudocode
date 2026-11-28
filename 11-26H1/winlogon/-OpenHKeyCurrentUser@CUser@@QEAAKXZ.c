/*
 * XREFs of ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x1400450B4
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CUser::OpenHKeyCurrentUser(HANDLE *this)
{
  ULONG result; // eax
  NTSTATUS v2; // eax

  result = 0;
  if ( !*((_DWORD *)this + 76) )
  {
    v2 = RtlOpenCurrentUser(0x2000000u, this + 29);
    return RtlNtStatusToDosError(v2);
  }
  return result;
}
