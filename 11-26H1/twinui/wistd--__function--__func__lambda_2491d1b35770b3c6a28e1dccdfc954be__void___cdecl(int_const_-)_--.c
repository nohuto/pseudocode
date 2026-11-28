/*
 * XREFs of wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x180016FD0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___ @ 0x180017A80 (CreationThreadDispatcher--RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___.c)
 *     _lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_ @ 0x1803165CC (_lambda_7878b0204590a6c62e0dd0dd27fd1016_--_lambda_7878b0204590a6c62e0dd0dd27fd1016_.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a2 == 0;
  v3 = *(_QWORD *)(a1 + 8);
  v8 = !v2;
  v4 = lambda_7878b0204590a6c62e0dd0dd27fd1016_::_lambda_7878b0204590a6c62e0dd0dd27fd1016_(
         v7,
         v3,
         &v8,
         *(_QWORD *)(v3 + 64));
  return CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___(v5, v4);
}
