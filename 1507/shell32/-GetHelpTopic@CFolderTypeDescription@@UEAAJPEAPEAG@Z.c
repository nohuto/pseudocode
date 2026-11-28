/*
 * XREFs of ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1802050D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@Z @ 0x18020384C (--$ExecuteReader@V_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetHelpTopic(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_4e4a8cfa3b0ae1217fd4d204e33dad29_>(v5, (__int64)v3);
}
