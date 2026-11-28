/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1800088C0
 * Callers:
 *     _lambda_0b9404a74d0d4f76054221ebfc0dfd45_::operator() @ 0x18000A928 (_lambda_0b9404a74d0d4f76054221ebfc0dfd45_--operator().c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseButtonDown(__int64 a1, struct tagPOINT a2)
{
  CEdgeUiInput::_HandleObservedMouseInput((struct tagPOINT *)(a1 - 32), 1, a2, 0LL);
  return 0LL;
}
