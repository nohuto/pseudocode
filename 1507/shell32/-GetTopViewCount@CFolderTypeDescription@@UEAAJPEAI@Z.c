/*
 * XREFs of ?GetTopViewCount@CFolderTypeDescription@@UEAAJPEAI@Z @ 0x180205750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_d4c932768cebaf72572c0ec903e3b1c6_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d4c932768cebaf72572c0ec903e3b1c6_@@@Z @ 0x180203EE4 (--$ExecuteReader@V_lambda_d4c932768cebaf72572c0ec903e3b1c6_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  _DWORD **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = (_DWORD **)this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_d4c932768cebaf72572c0ec903e3b1c6_>(v5, v3);
}
