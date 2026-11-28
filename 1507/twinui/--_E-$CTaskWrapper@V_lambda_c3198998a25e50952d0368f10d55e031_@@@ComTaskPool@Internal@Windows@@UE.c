/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B8FF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_ @ 0x1804B8D48 (_lambda_c3198998a25e50952d0368f10d55e031_--__lambda_c3198998a25e50952d0368f10d55e031_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c3198998a25e50952d0368f10d55e031_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_((CAgileObjectContainer **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
