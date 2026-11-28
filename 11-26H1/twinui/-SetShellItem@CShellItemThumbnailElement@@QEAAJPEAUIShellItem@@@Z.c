/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18038F9E8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1802F5354 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z @ 0x18038F9B8 (-RemoveTasks@TaskScheduler@shell@@QEAAJH@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetShellItem(shell::TaskScheduler **this, struct IShellItem *a2)
{
  shell::TaskScheduler::RemoveTasks(this[27]);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon((CShellItemThumbnailElement *)this, a2);
}
