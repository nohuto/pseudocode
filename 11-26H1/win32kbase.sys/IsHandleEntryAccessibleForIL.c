/*
 * XREFs of ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ValidateHandleSecure
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     EtwTraceUIPIHandleValidationError
 *     UserSetLastError
 */

__int64 __fastcall IsHandleEntryAccessibleForIL(struct _HANDLEENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v9; // rbp
  __int16 v10; // ax
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // bl
  __int64 v17; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *(_QWORD *)(UserSessionState + 21000);
  v6 = 5LL * (unsigned int)(((__int64)a1 - *(_QWORD *)(UserSessionState + 21056)) >> 5);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v7);
  v9 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    return 1LL;
  }
  v10 = *((_WORD *)&unk_14025121C + 12 * *((unsigned __int8 *)a1 + 24));
  if ( (v10 & 2) != 0 )
  {
    v11 = *(_QWORD *)(v5 + 8 * v6 + 8);
  }
  else
  {
    if ( (v10 & 1) == 0 )
    {
      return 1LL;
    }
    v12 = *(_QWORD *)(v5 + 8 * v6 + 8);
    if ( !v12 )
    {
      return 1LL;
    }
    v11 = *(_QWORD *)(v12 + 456);
  }
  if ( v11
    && *(_QWORD *)v11 != *(_QWORD *)(W32GetUserGdiSessionState(3LL * *((unsigned __int8 *)a1 + 24)) + 40)
    && !UIPrivilegeIsolation::CheckAccess(
          (const struct tagUIPI_INFO *)(v9 + 38),
          (const struct tagUIPI_INFO *)(v11 + 304),
          0) )
  {
    v16 = *((_BYTE *)a1 + 24);
    v17 = W32GetUserSessionState(v14, v13, v15);
    EtwTraceUIPIHandleValidationError(
      (PEPROCESS *)v9,
      (struct tagPROCESSINFO *)v11,
      **(_QWORD **)(*(_QWORD *)(v17 + 21000) + 40LL * (unsigned int)(((__int64)a1 - *(_QWORD *)(v17 + 21056)) >> 5)),
      v16);
    UserSetLastError(5);
    return 0LL;
  }
  return 1LL;
}
