/*
 * XREFs of GetFailedSubscriberName @ 0x14009F7CC
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFailedSubscriberName(__int64 a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
    return v1 + 34;
  v3 = *(_QWORD *)(a1 + 56);
  result = 0LL;
  if ( v3 )
    return v3 + 34;
  return result;
}
