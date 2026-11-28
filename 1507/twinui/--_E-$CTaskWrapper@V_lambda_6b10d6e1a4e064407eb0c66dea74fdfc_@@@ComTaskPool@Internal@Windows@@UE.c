/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BEB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::__lambda_6b10d6e1a4e064407eb0c66dea74fdfc_ @ 0x180209454 (_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_--__lambda_6b10d6e1a4e064407eb0c66dea74fdfc_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::__lambda_6b10d6e1a4e064407eb0c66dea74fdfc_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
