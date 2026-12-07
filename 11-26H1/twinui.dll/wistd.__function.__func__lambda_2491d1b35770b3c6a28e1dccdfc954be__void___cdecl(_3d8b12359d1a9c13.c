/*
 * XREFs of wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___
 */

__int64 __fastcall wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int128 *v4; // rax
  __int64 v5; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a2 == 0;
  v3 = *(_QWORD *)(a1 + 8);
  v8 = !v2;
  v4 = (__int128 *)lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_(
                     (__int64)v7,
                     v3,
                     &v8);
  return CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___(v5, v4);
}
