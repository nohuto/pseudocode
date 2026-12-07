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
        char a1,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        __int64 a3)
{
  if ( a1 && *(_QWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 20056) && !*((_BYTE *)a2 + 12) )
  {
    return UIPrivilegeIsolation::CheckAccess((__int64)a2);
  }
  else
  {
    return 1;
  }
}
