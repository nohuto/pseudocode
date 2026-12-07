/*
 * XREFs of EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(
        int a1,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2,
        __int64 a3)
{
  int v3; // edi
  __int16 v5; // bx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // r8

  v3 = a3;
  v5 = a1;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 21748) & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    *(_WORD *)(UserSessionState + 21772) &= ~v5;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 21740) & 1) == 0 )
  {
    return 1LL;
  }
  xxxUnlatchStickyKeys();
  if ( IsGpqForegroundAccessibleOnInputThread(v3 != 0, a2, v10) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND();
  return 0LL;
}
