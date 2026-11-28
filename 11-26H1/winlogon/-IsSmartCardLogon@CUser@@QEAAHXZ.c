/*
 * XREFs of ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x140052EA8
 * Callers:
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076BB0 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::IsSmartCardLogon(CUser *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 30);
  if ( result )
    return HIWORD(*(_DWORD *)(result + 152)) & 1;
  return result;
}
