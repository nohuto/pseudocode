/*
 * XREFs of EditionxxxReportMouseBreakToAccessibility
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionxxxReportMouseBreakToAccessibility(__int64 a1, const struct tagUIPI_INFO_INT *a2, int a3)
{
  __int16 v5; // bx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx

  v5 = a1;
  v6 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21748);
  if ( (v6 & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    *(_WORD *)(UserSessionState + 21772) &= ~v5;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v7, v6) + 21740) & 1) == 0 )
  {
    return 1LL;
  }
  xxxUnlatchStickyKeys();
  LOBYTE(v10) = a3 != 0;
  if ( IsGpqForegroundAccessibleOnInputThread(v10, a2) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND();
  return 0LL;
}
