/*
 * XREFs of ?RemoveTasks@TaskScheduler@shell@@QEAAJH@Z @ 0x18038F9B8
 * Callers:
 *     ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x18038F7B0 (-OnDestroy@CShellItemThumbnailElement@@UEAAXXZ.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18038F9E8 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18038FA20 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall shell::TaskScheduler::RemoveTasks(shell::TaskScheduler *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, GUID *, shell::TaskScheduler *, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           &GUID_NULL,
           this,
           0LL);
}
