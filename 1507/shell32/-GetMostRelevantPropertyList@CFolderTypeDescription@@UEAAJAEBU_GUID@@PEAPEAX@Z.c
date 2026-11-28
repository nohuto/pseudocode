/*
 * XREFs of ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180205220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_56aabb5fd2cd4143ab682afda9f18bc1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_56aabb5fd2cd4143ab682afda9f18bc1_@@@Z @ 0x180203928 (--$ExecuteReader@V_lambda_56aabb5fd2cd4143ab682afda9f18bc1_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetMostRelevantPropertyList(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  void **v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = this + 3;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v6[2] = this;
  v4[0] = this;
  v4[1] = a2;
  v4[2] = &v5;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_56aabb5fd2cd4143ab682afda9f18bc1_>(v6, (__int64)v4);
}
