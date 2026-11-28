/*
 * XREFs of ?GetShowMaxRows@CLauncherSettings@@QEAA_NXZ @ 0x1801BE528
 * Callers:
 *     ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74 (-GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 */

bool __fastcall CLauncherSettings::GetShowMaxRows(CLauncherSettings *this)
{
  int v1; // eax
  char started; // al
  CLauncherSettings *v3; // rcx
  unsigned int v4; // r9d

  v1 = dword_18072D06C;
  if ( !dword_18072D06C )
  {
    started = IsStartMenuEnabled();
    v1 = 2 - (CLauncherSettings::GetBool(v3, (const WCHAR *)L"Layout_ShowMaxRows", started, v4) != 0);
    dword_18072D06C = v1;
  }
  return v1 == 1;
}
