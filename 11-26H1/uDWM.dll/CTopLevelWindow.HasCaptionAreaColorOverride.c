/*
 * XREFs of ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 * Callers:
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ?HasAccentColor@CDesktopManager@@QEAA_N_N@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 */

char __fastcall CTopLevelWindow::HasCaptionAreaColorOverride(CTopLevelWindow *this)
{
  int v1; // edx
  char v2; // bl
  char active; // al

  v1 = *(_DWORD *)(*((_QWORD *)this + 87) + 192LL);
  if ( v1 == 1 )
  {
    return 0;
  }
  v2 = 0;
  if ( v1 )
  {
    return 1;
  }
  active = CTopLevelWindow::TreatAsActiveWindow(this);
  if ( CDesktopManager::HasAccentColor(CDesktopManager::s_pDesktopManagerInstance, active) )
  {
    return 1;
  }
  return v2;
}
