/*
 * XREFs of ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     EditionIsGpqForegroundAccessibleExplicit
 *     EditionKeyEventLLHook
 * Callees:
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 */

__int64 __fastcall IsGpqForegroundAccessibleExplicit(
        __int64 a1,
        const struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax

  v4 = 0;
  v5 = a4;
  if ( !(_DWORD)a1 )
  {
    return 1;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056) )
  {
    return 1;
  }
  if ( v5 )
  {
    return 1;
  }
  if ( (unsigned int)IsForegroundShellFrameQueueAccessible(a2) )
  {
    return 1;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
  if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a3, *(_QWORD *)(UserSessionState + 20056), 0LL) )
  {
    return 1;
  }
  return v4;
}
