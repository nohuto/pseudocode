/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_24b712fa50c8dcd1545dbb1e8f33a583_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BC30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_24b712fa50c8dcd1545dbb1e8f33a583_::__lambda_24b712fa50c8dcd1545dbb1e8f33a583_ @ 0x180209208 (_lambda_24b712fa50c8dcd1545dbb1e8f33a583_--__lambda_24b712fa50c8dcd1545dbb1e8f33a583_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_24b712fa50c8dcd1545dbb1e8f33a583_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_24b712fa50c8dcd1545dbb1e8f33a583_::__lambda_24b712fa50c8dcd1545dbb1e8f33a583_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
