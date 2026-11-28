/*
 * XREFs of ?GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x180205290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_1810d78dfc58c09685b6059af130b4a0_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_1810d78dfc58c09685b6059af130b4a0_@@@Z @ 0x180203670 (--$ExecuteReader@V_lambda_1810d78dfc58c09685b6059af130b4a0_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetParentFolderType(RTL_SRWLOCK *this, struct _GUID *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = FOLDERTYPEID_Invalid;
  v5[1] = this + 3;
  v5[2] = this;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_1810d78dfc58c09685b6059af130b4a0_>(v5, (__int64)v3);
}
