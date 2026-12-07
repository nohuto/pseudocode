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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8

  v0 = 0;
  v1 = (struct tagPROCESSINFO *)*((_QWORD *)PtiCurrent() + 57);
  v2 = *((_QWORD *)v1 + 109);
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20440) == 1 || v2 && *(_DWORD *)(v2 + 52) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 20440) )
    {
      v0 = 1;
      *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 20440) = 0;
    }
    RealizePendingRecreateTouchInjectionDevices(v1, v0);
  }
}
