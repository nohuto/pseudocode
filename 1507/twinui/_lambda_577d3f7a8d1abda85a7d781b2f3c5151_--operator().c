/*
 * XREFs of _lambda_577d3f7a8d1abda85a7d781b2f3c5151_::operator() @ 0x1800A1DC8
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A0AB0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCom.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_577d3f7a8d1abda85a7d781b2f3c5151_::operator()(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, a2[2]);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 72LL))(*a1, a2[3]);
    }
  }
  return result;
}
