/*
 * XREFs of ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callees:
 *     <none>
 */

char __fastcall IsGpqForegroundAccessibleOnInputThread(
        __int64 a1,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2)
{
  if ( (_BYTE)a1 && *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) && !*((_BYTE *)a2 + 12) )
  {
    return UIPrivilegeIsolation::CheckAccess((__int64)a2);
  }
  else
  {
    return 1;
  }
}
