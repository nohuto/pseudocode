/*
 * XREFs of ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18007EDD0
 * Callers:
 *     ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x180146EA4 (-GetAndResetExplorerCommandInvocationLocation@@YA-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetInvocationLocation(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1036) = a2;
  return 0LL;
}
