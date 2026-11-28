/*
 * XREFs of ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x180204C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$ExecuteReader@V_lambda_f82be7288af3dfcd4a60280efe6fdaa7_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_f82be7288af3dfcd4a60280efe6fdaa7_@@@Z @ 0x1802041B8 (--$ExecuteReader@V_lambda_f82be7288af3dfcd4a60280efe6fdaa7_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 */

__int64 __fastcall CFolderTypeDescription::GetExplorerCommandProvider(
        RTL_SRWLOCK *this,
        struct IExplorerCommandProvider **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  struct IExplorerCommandProvider **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_f82be7288af3dfcd4a60280efe6fdaa7_>(v5, (__int64)v3);
}
