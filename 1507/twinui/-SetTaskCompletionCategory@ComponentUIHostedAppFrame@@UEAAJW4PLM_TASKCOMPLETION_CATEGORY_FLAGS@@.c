/*
 * XREFs of ?SetTaskCompletionCategory@ComponentUIHostedAppFrame@@UEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18015A490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetTaskCompletionCategory(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return 0LL;
}
