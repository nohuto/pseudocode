/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B0300
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::__lambda_d546097c6878b8b67deeeab67c3549e1_ @ 0x1804AFDF4 (_lambda_d546097c6878b8b67deeeab67c3549e1_--__lambda_d546097c6878b8b67deeeab67c3549e1_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d546097c6878b8b67deeeab67c3549e1_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d546097c6878b8b67deeeab67c3549e1_::__lambda_d546097c6878b8b67deeeab67c3549e1_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
