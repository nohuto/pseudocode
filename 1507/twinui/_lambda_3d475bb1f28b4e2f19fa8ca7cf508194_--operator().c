/*
 * XREFs of _lambda_3d475bb1f28b4e2f19fa8ca7cf508194_::operator() @ 0x18024476C
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245C10 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCom.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_3d475bb1f28b4e2f19fa8ca7cf508194_::operator()(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]);
  return result;
}
