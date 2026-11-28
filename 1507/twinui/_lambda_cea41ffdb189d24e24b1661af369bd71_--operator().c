/*
 * XREFs of _lambda_cea41ffdb189d24e24b1661af369bd71_::operator() @ 0x1802447E0
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245FD0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCom.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_cea41ffdb189d24e24b1661af369bd71_::operator()(_QWORD *a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x348,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
