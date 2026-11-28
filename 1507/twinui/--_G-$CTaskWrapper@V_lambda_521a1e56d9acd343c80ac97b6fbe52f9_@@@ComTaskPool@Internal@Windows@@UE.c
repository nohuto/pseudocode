/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802034F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_ @ 0x180202E64 (_lambda_521a1e56d9acd343c80ac97b6fbe52f9_--__lambda_521a1e56d9acd343c80ac97b6fbe52f9_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_521a1e56d9acd343c80ac97b6fbe52f9_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
