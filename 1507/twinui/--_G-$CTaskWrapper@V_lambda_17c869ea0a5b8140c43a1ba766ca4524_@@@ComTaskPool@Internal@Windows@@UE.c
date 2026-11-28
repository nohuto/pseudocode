/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_17c869ea0a5b8140c43a1ba766ca4524_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BBE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::__lambda_17c869ea0a5b8140c43a1ba766ca4524_ @ 0x1802091B4 (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--__lambda_17c869ea0a5b8140c43a1ba766ca4524_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_17c869ea0a5b8140c43a1ba766ca4524_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_17c869ea0a5b8140c43a1ba766ca4524_::__lambda_17c869ea0a5b8140c43a1ba766ca4524_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
