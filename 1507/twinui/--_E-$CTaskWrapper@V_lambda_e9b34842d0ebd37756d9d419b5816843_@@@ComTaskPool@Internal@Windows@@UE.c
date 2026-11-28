/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18038E3F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_ @ 0x18038E3BC (_lambda_e9b34842d0ebd37756d9d419b5816843_--__lambda_e9b34842d0ebd37756d9d419b5816843_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e9b34842d0ebd37756d9d419b5816843_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
