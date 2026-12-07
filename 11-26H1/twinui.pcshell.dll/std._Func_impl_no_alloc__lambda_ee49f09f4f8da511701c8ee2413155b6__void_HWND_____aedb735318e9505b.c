/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ee49f09f4f8da511701c8ee2413155b6__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnApplicationViewChanged@AEBQEBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEBQEBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 */

__int64 *__fastcall std::_Func_impl_no_alloc__lambda_ee49f09f4f8da511701c8ee2413155b6__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Do_call(
        __int64 a1,
        __int64 *a2,
        const WCHAR **a3,
        __int64 *a4,
        int *a5,
        __int128 *a6)
{
  __int64 v7; // rbx
  int v8; // r10d
  __int64 *result; // rax
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  const WCHAR *v11; // [rsp+70h] [rbp+10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+18h] BYREF

  v12 = *a2;
  v7 = v12;
  v10 = *a6;
  v8 = *a5;
  a5 = (int *)*a4;
  v11 = *a3;
  LODWORD(a6) = v8;
  GamingPosturePositionerTelemetryProvider::OnApplicationViewChanged<unsigned short const * const &,HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,long &,long &,long &,long &>(
    (const WCHAR **)(a1 + 16),
    &v12,
    &v11,
    (const WCHAR **)&a5,
    (int *)&a6,
    (int *)&v10,
    (int *)&v10 + 1,
    (unsigned int *)&v10 + 2,
    (int *)&v10 + 3);
  result = *(__int64 **)(a1 + 8);
  *result = v7;
  return result;
}
