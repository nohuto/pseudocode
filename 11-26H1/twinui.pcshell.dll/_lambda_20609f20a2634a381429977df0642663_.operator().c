/*
 * XREFs of _lambda_20609f20a2634a381429977df0642663_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20609f20a2634a381429977df0642663___::Run
 * Callees:
 *     ??R_lambda_af149c4d4fe8359e9efd356eff0389fc_@@QEBA@XZ
 */

_DWORD *__fastcall lambda_20609f20a2634a381429977df0642663_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // rax
  _DWORD *result; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 1);
  try
  {
    result = _lambda_af149c4d4fe8359e9efd356eff0389fc_::operator()(v1);
  }
  catch ( ... )
  {
    v2 = std::current_exception(v4);
    __ExceptionPtrAssign(*a1, (__int64)v2);
    return (_DWORD *)__ExceptionPtrDestroy((__int64)v4);
  }
  return result;
}
