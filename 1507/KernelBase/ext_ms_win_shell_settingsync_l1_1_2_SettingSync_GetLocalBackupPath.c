/*
 * XREFs of ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath @ 0x180078530
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006DE30 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 2147942403LL;
}
