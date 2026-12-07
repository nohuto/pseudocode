/*
 * XREFs of ??$make@USnapMigrationHandler@@PEAUIWindowManagementEvents@@PEAUIImmersiveMonitorManager@@@winrt@@YA?A_P$$QEAPEAUIWindowManagementEvents@@$$QEAPEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0SnapMigrationHandler@@QEAA@PEAUIWindowManagementEvents@@PEAUIImmersiveMonitorManager@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<SnapMigrationHandler,IWindowManagementEvents *,IImmersiveMonitorManager *>(
        _QWORD *a1,
        struct IWindowManagementEvents **a2,
        struct IImmersiveMonitorManager **a3)
{
  SnapMigrationHandler *v7; // [rsp+40h] [rbp+8h]

  v7 = (SnapMigrationHandler *)operator new(48LL);
  SnapMigrationHandler::SnapMigrationHandler(v7, *a2, *a3);
  *(_QWORD *)v7 = &SnapMigrationHandler::`vftable';
  *a1 = (char *)v7 + 16;
  return a1;
}
