/*
 * XREFs of ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     EditionxxxReportMouseBreakToAccessibility
 * Callees:
 *     <none>
 */

char __fastcall IsGpqForegroundAccessibleOnInputThread(__int64 a1, const struct tagUIPI_INFO_INT *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  if ( !(_BYTE)a1 || !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) || *((_DWORD *)a2 + 3) )
  {
    return 1;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  return UIPrivilegeIsolation::CheckAccess((__int64)a2, *(_QWORD *)(UserSessionState + 20056), 0LL);
}
