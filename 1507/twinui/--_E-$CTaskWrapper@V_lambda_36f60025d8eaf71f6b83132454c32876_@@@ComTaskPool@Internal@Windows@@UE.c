/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F19C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_ @ 0x1803F17D4 (_lambda_36f60025d8eaf71f6b83132454c32876_--__lambda_36f60025d8eaf71f6b83132454c32876_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36f60025d8eaf71f6b83132454c32876_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_((LPSTREAM **)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
