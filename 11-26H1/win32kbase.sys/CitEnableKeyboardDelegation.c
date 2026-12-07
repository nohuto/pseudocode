/*
 * XREFs of CitEnableKeyboardDelegation
 * Callers:
 *     NtMITSetInputDelegationMode
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 */

void __fastcall CitEnableKeyboardDelegation(__int64 a1, struct _CIT_PROCESS **a2, struct _CIT_PROCESS **a3)
{
  int v5; // esi
  struct _CIT_PROCESS *v6; // rdi
  struct _CIT_PROCESS *v7; // rax
  struct _CIT_PROCESS *v8; // rbx

  v5 = a1;
  if ( !CitIsEnabled(a1, (__int64)a2, (__int64)a3) )
  {
    return;
  }
  if ( a2 )
  {
    if ( v5 && a3 && a2 != a3 )
    {
      v6 = CitpProcessEnsureContext((struct tagPROCESSINFO *)a2);
      v7 = CitpProcessEnsureContext((struct tagPROCESSINFO *)a3);
      v8 = v7;
      if ( v6 && v7 )
      {
        if ( *((_QWORD *)v6 + 3) )
        {
          CitpClearDelegation(v6);
        }
        if ( *((_QWORD *)v8 + 2) )
        {
          CitpClearDelegation(v8);
        }
        *((_QWORD *)v6 + 3) = v8;
        *((_QWORD *)v8 + 2) = v6;
      }
      return;
    }
    CitpClearDelegation(a2[113]);
  }
  if ( a3 )
  {
    CitpClearDelegation(a3[113]);
  }
}
