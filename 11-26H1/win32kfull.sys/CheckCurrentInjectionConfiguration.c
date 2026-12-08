/*
 * XREFs of ?CheckCurrentInjectionConfiguration@@YAXXZ
 * Callers:
 *     NtUserInitializeTouchInjection
 *     xxxInjectTouchInput
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RealizePendingRecreateTouchInjectionDevices@@YAHPEAUtagPROCESSINFO@@H@Z
 */

void CheckCurrentInjectionConfiguration(void)
{
  int v0; // edi
  struct tagPROCESSINFO *v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v0 = 0;
  v1 = (struct tagPROCESSINFO *)*((_QWORD *)PtiCurrent() + 57);
  v2 = *((_QWORD *)v1 + 109);
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 20440) == 1 || v2 && *(_DWORD *)(v2 + 52) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v6, v5) + 20440) )
    {
      v0 = 1;
      *(_DWORD *)(W32GetUserSessionState(v8, v7) + 20440) = 0;
    }
    RealizePendingRecreateTouchInjectionDevices(v1, v0);
  }
}
