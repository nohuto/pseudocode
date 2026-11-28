/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025E1A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_ @ 0x18025DC4C (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
