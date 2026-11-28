/*
 * XREFs of InterruptingOperationEvent @ 0x1801B9170
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1800CC1F8 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingOperationEvent(_DWORD *a1)
{
  return *a1 == 1;
}
