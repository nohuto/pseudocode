/*
 * XREFs of ?IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     RecoverWindowsProc
 * Callees:
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 */

bool __fastcall CApplicationManagerUtility::IsClassicApplication(ShellManagedWindowHelper *a1, int a2)
{
  HWND v4; // rdx
  char v5; // bl

  if ( (unsigned int)(a2 - 1) > 1 && a2 != 16 )
  {
    return GetPropW((HWND)a1, L"Microsoft.Windows.ImmersiveZBIDWindowAsClassic") != 0LL;
  }
  v5 = 0;
  if ( !(unsigned int)IsShellManagedWindow((__int64)a1)
    || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a1, v4) )
  {
    return 1;
  }
  return v5;
}
