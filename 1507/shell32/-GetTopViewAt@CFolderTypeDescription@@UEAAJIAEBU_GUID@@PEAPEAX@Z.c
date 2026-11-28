/*
 * XREFs of ?GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180205660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_329960679351c27148aa420f2e078c6c_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_329960679351c27148aa420f2e078c6c_@@@Z @ 0x18020374C (--$ExecuteReader@V_lambda_329960679351c27148aa420f2e078c6c_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewAt(RTL_SRWLOCK *this, int a2, const struct _GUID *a3, void **a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-50h] BYREF
  void **v6; // [rsp+40h] [rbp-30h] BYREF
  PSRWLOCK v7[3]; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+88h] [rbp+18h] BYREF

  v8 = a2;
  v6 = a4;
  *a4 = 0LL;
  v7[1] = this + 3;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[1] = &v8;
  v7[2] = this;
  v5[0] = this;
  v5[3] = &v6;
  v5[2] = a3;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_329960679351c27148aa420f2e078c6c_>(v7, (__int64)v5);
}
