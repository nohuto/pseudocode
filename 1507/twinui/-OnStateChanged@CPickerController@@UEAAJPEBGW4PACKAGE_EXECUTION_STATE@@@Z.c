/*
 * XREFs of ?OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x180417970
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18041B24C (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 */

__int64 __fastcall CPickerController::OnStateChanged(__int64 a1, __int64 a2, int a3)
{
  bool v3; // dl

  if ( a3 == 2 )
  {
    v3 = 0;
LABEL_5:
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 192), v3);
    return 0LL;
  }
  if ( a3 == 1 )
  {
    v3 = 1;
    goto LABEL_5;
  }
  return 0LL;
}
