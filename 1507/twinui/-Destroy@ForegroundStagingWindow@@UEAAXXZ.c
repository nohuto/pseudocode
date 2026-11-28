/*
 * XREFs of ?Destroy@ForegroundStagingWindow@@UEAAXXZ @ 0x180134BA0
 * Callers:
 *     ??1ForegroundStaging@@QEAA@XZ @ 0x180134B40 (--1ForegroundStaging@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ForegroundStagingWindow::Destroy(HWND *this)
{
  DestroyWindow(this[3]);
}
