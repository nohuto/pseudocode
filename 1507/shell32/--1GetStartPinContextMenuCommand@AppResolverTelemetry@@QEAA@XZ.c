/*
 * XREFs of ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x18059A2FC
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand(
        AppResolverTelemetry::GetStartPinContextMenuCommand *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
