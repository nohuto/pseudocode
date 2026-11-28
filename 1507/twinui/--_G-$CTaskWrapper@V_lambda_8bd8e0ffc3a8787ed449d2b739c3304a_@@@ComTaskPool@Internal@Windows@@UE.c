/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180534D10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_ @ 0x180534BBC (_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_--__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
