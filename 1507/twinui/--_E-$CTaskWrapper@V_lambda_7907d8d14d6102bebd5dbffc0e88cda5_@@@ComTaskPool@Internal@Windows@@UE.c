/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E89D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_ @ 0x1803E856C (_lambda_7907d8d14d6102bebd5dbffc0e88cda5_--__lambda_7907d8d14d6102bebd5dbffc0e88cda5_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
