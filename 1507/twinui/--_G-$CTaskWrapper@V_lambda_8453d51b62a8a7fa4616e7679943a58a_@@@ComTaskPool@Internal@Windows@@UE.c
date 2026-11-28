/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B02B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8453d51b62a8a7fa4616e7679943a58a_::__lambda_8453d51b62a8a7fa4616e7679943a58a_ @ 0x1804AFD88 (_lambda_8453d51b62a8a7fa4616e7679943a58a_--__lambda_8453d51b62a8a7fa4616e7679943a58a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8453d51b62a8a7fa4616e7679943a58a_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_8453d51b62a8a7fa4616e7679943a58a_::__lambda_8453d51b62a8a7fa4616e7679943a58a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
