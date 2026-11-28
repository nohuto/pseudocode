/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BF50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bc0fe7324a6e468cbee78b83f97d19c8_::__lambda_bc0fe7324a6e468cbee78b83f97d19c8_ @ 0x180209548 (_lambda_bc0fe7324a6e468cbee78b83f97d19c8_--__lambda_bc0fe7324a6e468cbee78b83f97d19c8_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc0fe7324a6e468cbee78b83f97d19c8_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_bc0fe7324a6e468cbee78b83f97d19c8_::__lambda_bc0fe7324a6e468cbee78b83f97d19c8_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
