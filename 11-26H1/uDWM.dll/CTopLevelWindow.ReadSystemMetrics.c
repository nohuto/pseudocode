/*
 * XREFs of ?ReadSystemMetrics@CTopLevelWindow@@SAJXZ
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 CTopLevelWindow::ReadSystemMetrics(void)
{
  signed __int32 v0; // eax
  unsigned __int32 v1; // ebx

  v0 = CTopLevelWindow::EnsureWindowFrames();
  v1 = v0;
  if ( v0 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v0, 0x24Du, 0LL);
  }
  else
  {
    CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth = GetSystemMetrics(5);
    dword_180125BA8 = GetSystemMetrics(6);
    dword_180125BA4 = CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth;
    dword_180125BAC = dword_180125BA8;
  }
  return v1;
}
