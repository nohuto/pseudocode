/*
 * XREFs of ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180371EB0
 * Callers:
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::__lambda_565cbbba0e8d1f4b622c8ac73f430594_ @ 0x180371E34 (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--__lambda_565cbbba0e8d1f4b622c8ac73f430594_.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--operator().c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180374894 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
