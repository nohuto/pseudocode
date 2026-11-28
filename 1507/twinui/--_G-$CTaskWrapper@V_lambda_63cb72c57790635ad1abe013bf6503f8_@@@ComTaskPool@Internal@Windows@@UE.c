/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18005D4D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x18005D5A0 (_lambda_63cb72c57790635ad1abe013bf6503f8_--__lambda_63cb72c57790635ad1abe013bf6503f8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_63cb72c57790635ad1abe013bf6503f8_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
