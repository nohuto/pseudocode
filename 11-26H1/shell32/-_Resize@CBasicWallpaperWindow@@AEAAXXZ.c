/*
 * XREFs of ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x1805039C8
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180299E08 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180504510 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBasicWallpaperWindow::_Resize(HWND *this)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v4; // ebx
  int v5; // eax

  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v4 = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  SetWindowPos(this[1], (HWND)1, v5, v4, SystemMetrics, cy, 0x10u);
}
