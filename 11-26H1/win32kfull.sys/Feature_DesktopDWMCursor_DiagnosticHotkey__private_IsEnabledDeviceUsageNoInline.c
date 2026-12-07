/*
 * XREFs of Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetDwmCursorShape
 * Callees:
 *     Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledFallback
 */

__int64 Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DesktopDWMCursor_DiagnosticHotkey__private_featureState & 0x10) != 0 )
  {
    return Feature_DesktopDWMCursor_DiagnosticHotkey__private_featureState & 1;
  }
  else
  {
    return Feature_DesktopDWMCursor_DiagnosticHotkey__private_IsEnabledFallback(
             (unsigned int)Feature_DesktopDWMCursor_DiagnosticHotkey__private_featureState,
             3);
  }
}
