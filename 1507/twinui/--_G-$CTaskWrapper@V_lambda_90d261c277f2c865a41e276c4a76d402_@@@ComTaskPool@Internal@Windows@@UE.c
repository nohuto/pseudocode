/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_90d261c277f2c865a41e276c4a76d402_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BF00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::__lambda_90d261c277f2c865a41e276c4a76d402_ @ 0x1802094D0 (_lambda_90d261c277f2c865a41e276c4a76d402_--__lambda_90d261c277f2c865a41e276c4a76d402_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_90d261c277f2c865a41e276c4a76d402_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_90d261c277f2c865a41e276c4a76d402_::__lambda_90d261c277f2c865a41e276c4a76d402_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
