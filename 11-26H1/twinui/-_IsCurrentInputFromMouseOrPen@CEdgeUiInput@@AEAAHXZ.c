/*
 * XREFs of ?_IsCurrentInputFromMouseOrPen@CEdgeUiInput@@AEAAHXZ @ 0x18003F96C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18003E580 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_IsCurrentInputFromMouseOrPen(CEdgeUiInput *this)
{
  unsigned int v1; // ebx
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  inputMessageSource = 0LL;
  if ( GetCurrentInputMessageSource(&inputMessageSource)
    && (inputMessageSource.deviceType == IMDT_MOUSE || inputMessageSource.deviceType == IMDT_PEN) )
  {
    return 1;
  }
  return v1;
}
