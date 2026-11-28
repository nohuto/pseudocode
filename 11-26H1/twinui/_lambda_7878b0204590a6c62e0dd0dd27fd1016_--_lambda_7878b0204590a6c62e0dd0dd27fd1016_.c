/*
 * XREFs of _lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_ @ 0x1803165CC
 * Callers:
 *     wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x180016FD0 (wistd--__function--__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_-)_--.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 8) = *a3;
  result = a1;
  *(_QWORD *)a1 = a2;
  return result;
}
