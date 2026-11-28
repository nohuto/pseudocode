/*
 * XREFs of _lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_ @ 0x18030552C
 * Callers:
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803095C0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_1af61266d49f903e19d535837e93e9c8_::_lambda_1af61266d49f903e19d535837e93e9c8_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *result; // rax

  a1[1] = *a3;
  a1[2] = *a4;
  result = a1;
  *a1 = a2;
  return result;
}
