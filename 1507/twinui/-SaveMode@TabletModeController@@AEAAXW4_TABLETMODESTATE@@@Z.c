/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C94A8
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800C9C10 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     <none>
 */

signed int __fastcall TabletModeController::SaveMode(__int64 a1, int a2)
{
  return SHRegSetBOOLW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"TabletMode",
           a2 == 1);
}
