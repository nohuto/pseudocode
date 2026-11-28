/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d126972908aa0587684b284515f8aef3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B81B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_ @ 0x18009F5AC (_lambda_d126972908aa0587684b284515f8aef3_--__lambda_d126972908aa0587684b284515f8aef3_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d126972908aa0587684b284515f8aef3_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_((LPSTREAM **)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
