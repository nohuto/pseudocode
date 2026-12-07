/*
 * XREFs of ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     _lambda_3f008998f07e239b518a74c6a95e8a8e_::operator()
 *     _lambda_498a005a5cf0d6ec0722f3aba4e990a2_::operator()
 *     _lambda_65fa45281013c4b17dc770112e47e1cb_::operator()
 *     _lambda_7f022a5844bf48eefcfbcbe645f4a926_::operator()
 *     _lambda_dae8522e83f2b0c7de66e1eb4f8cfd2f_::operator()
 */

char __fastcall TouchEdgeGestureManager::ShouldStartGesture(TouchEdgeGestureManager *this)
{
  char v1; // bl
  TouchEdgeGestureManager *v3; // [rsp+30h] [rbp+8h] BYREF
  TouchEdgeGestureManager *v4; // [rsp+38h] [rbp+10h] BYREF
  TouchEdgeGestureManager *v5; // [rsp+40h] [rbp+18h] BYREF
  TouchEdgeGestureManager *v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = this;
  v5 = this;
  v6 = this;
  v4 = this;
  v1 = 0;
  if ( !lambda_498a005a5cf0d6ec0722f3aba4e990a2_::operator()()
    && !lambda_dae8522e83f2b0c7de66e1eb4f8cfd2f_::operator()((__int64)&v3)
    && !lambda_65fa45281013c4b17dc770112e47e1cb_::operator()(&v4)
    && !lambda_3f008998f07e239b518a74c6a95e8a8e_::operator()((__int64 *)&v5) )
  {
    return !lambda_7f022a5844bf48eefcfbcbe645f4a926_::operator()(&v6);
  }
  return v1;
}
