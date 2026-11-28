/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E8980
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_ @ 0x1803E8544 (_lambda_59df23c2de6e9146315599d9789fc2cc_--__lambda_59df23c2de6e9146315599d9789fc2cc_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_59df23c2de6e9146315599d9789fc2cc_>::`scalar deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
