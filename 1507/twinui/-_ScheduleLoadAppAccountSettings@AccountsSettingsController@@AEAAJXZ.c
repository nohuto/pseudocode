/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180463B68
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180463038 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$AddTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@Z @ 0x180462858 (--$AddTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_60.c)
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  int v2; // edi
  AccountsSettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  *((_BYTE *)this + 153) = 0;
  v4 = this;
  v2 = shell::TaskScheduler::AddTask<_lambda_600d8036b0df8c3bcfb6632fb6296c64_>(*((_QWORD *)this + 15), &v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
