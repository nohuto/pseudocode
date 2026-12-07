/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7695e591477d8b1c45133260318902fa___::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7695e591477d8b1c45133260318902fa_::operator()
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7695e591477d8b1c45133260318902fa___::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 32);
  result = lambda_7695e591477d8b1c45133260318902fa_::operator()((_QWORD *)(a1 + 16));
  *v1 = result;
  return result;
}
