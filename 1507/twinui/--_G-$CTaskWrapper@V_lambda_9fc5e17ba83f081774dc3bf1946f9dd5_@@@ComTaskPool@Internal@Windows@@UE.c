/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803978E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_ @ 0x18039787C (_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_--__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9fc5e17ba83f081774dc3bf1946f9dd5_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_9fc5e17ba83f081774dc3bf1946f9dd5_::__lambda_9fc5e17ba83f081774dc3bf1946f9dd5_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
