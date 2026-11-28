/*
 * XREFs of ?GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ @ 0x1801205BC
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     ?CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EC734 (-CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 * Callees:
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 */

bool __fastcall CLauncherSettings::GetShowMoreAPVApps(CLauncherSettings *this)
{
  int v1; // eax

  v1 = dword_18072D070;
  if ( !dword_18072D070 )
  {
    v1 = 2 - CLauncherSettings::GetBool(this, L"Layout_ShowMoreAPVApps", 0);
    dword_18072D070 = v1;
  }
  return v1 == 1;
}
