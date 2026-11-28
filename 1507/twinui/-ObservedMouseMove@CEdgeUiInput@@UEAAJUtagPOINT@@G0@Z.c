/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800089F0
 * Callers:
 *     _lambda_44c10c67b4f05711654bcd93d758255f_::operator() @ 0x18000A9E8 (_lambda_44c10c67b4f05711654bcd93d758255f_--operator().c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        struct tagPOINT *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  if ( a3 )
    a4 = 0LL;
  CEdgeUiInput::_HandleObservedMouseInput(this - 4, 0, a2, a4);
  return 0LL;
}
