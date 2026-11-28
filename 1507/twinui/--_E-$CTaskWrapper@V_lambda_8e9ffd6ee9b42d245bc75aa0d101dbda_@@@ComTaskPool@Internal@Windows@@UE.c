/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BFF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fa5a032b2798396156df7c03045e9072_::__lambda_fa5a032b2798396156df7c03045e9072_ @ 0x1802095C4 (_lambda_fa5a032b2798396156df7c03045e9072_--__lambda_fa5a032b2798396156df7c03045e9072_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fa5a032b2798396156df7c03045e9072_::__lambda_fa5a032b2798396156df7c03045e9072_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
