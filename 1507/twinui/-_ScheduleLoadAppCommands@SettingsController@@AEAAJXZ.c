/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1804600EC
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18045F4E8 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$AddTask@V_lambda_02858963617c4eebcd8801981202af02_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_02858963617c4eebcd8801981202af02_@@@Z @ 0x18045E96C (--$AddTask@V_lambda_02858963617c4eebcd8801981202af02_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_02.c)
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  int v2; // edi
  SettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v4 = this;
  v2 = shell::TaskScheduler::AddTask<_lambda_02858963617c4eebcd8801981202af02_>(*((_QWORD *)this + 25), &v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
