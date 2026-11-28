/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1801BD450
 * Callers:
 *     __lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator()_::_1_::dtor$1 @ 0x1804B9871 (__lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>()
{
  return CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release();
}
