/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803EE2B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_ @ 0x1803EE004 (_lambda_6db484f372502f0b16464aa710b14814_--__lambda_6db484f372502f0b16464aa710b14814_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6db484f372502f0b16464aa710b14814_>::`scalar deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
