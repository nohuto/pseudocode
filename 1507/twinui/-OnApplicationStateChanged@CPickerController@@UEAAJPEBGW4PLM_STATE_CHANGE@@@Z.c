/*
 * XREFs of ?OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1804159E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18041B24C (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 */

__int64 __fastcall CPickerController::OnApplicationStateChanged(__int64 a1, __int64 a2, int a3)
{
  bool v3; // dl

  if ( a3 == 2 )
  {
    v3 = 0;
LABEL_5:
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)(a1 - 200), v3);
    return 0LL;
  }
  if ( a3 == 1 )
  {
    v3 = 1;
    goto LABEL_5;
  }
  return 0LL;
}
