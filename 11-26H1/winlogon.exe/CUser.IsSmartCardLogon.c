/*
 * XREFs of ?IsSmartCardLogon@CUser@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::IsSmartCardLogon(CUser *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 30);
  if ( result )
  {
    return HIWORD(*(_DWORD *)(result + 152)) & 1;
  }
  return result;
}
