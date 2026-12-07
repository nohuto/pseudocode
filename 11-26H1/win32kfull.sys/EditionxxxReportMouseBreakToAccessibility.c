/*
 * XREFs of EditionxxxReportMouseBreakToAccessibility
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionxxxReportMouseBreakToAccessibility(
        __int64 a1,
        const struct tagUIPI_INFO_INT *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = a3;
  v6 = a1;
  v7 = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3, a4) + 21748);
  if ( (v7 & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
    *(_WORD *)(UserSessionState + 21772) &= ~v6;
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21740) & 1) == 0 )
  {
    return 1LL;
  }
  xxxUnlatchStickyKeys();
  LOBYTE(v13) = v4 != 0;
  if ( IsGpqForegroundAccessibleOnInputThread(v13, a2, v14, v15) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND();
  return 0LL;
}
