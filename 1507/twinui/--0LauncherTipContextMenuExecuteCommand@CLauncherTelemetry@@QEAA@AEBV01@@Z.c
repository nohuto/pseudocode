/*
 * XREFs of ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180371E0C
 * Callers:
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAA@AEBV_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@Z @ 0x180371D0C (--0-$CSimpleRunnableTaskParam@V_lambda_565cbbba0e8d1f4b622c8ac73f430594_@@PEAV-$CRefCountedObjec.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--operator().c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180374894 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *__fastcall CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
        CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *this,
        const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *a2)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(this, a2);
  *(_QWORD *)this = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  return this;
}
