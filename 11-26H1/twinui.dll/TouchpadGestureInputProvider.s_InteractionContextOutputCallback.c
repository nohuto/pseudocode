/*
 * XREFs of ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 */

void __fastcall TouchpadGestureInputProvider::s_InteractionContextOutputCallback(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( this )
  {
    TouchpadGestureInputProvider::_ProcessInteractionContextOutput(this, a2);
  }
}
