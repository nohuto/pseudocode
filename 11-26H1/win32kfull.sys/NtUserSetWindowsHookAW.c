/*
 * XREFs of NtUserSetWindowsHookAW
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall NtUserSetWindowsHookAW(int a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  struct tagTHREADINFO *v7; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  EnterSharedCrit(0LL, 1LL);
  v6 = 0LL;
  if ( a3 && (a3 & 0xFFFFFFBD) != 0 )
  {
    v11 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6535);
  }
  v11 = 0;
  v7 = PtiCurrent();
  v9 = zzzSetWindowsHookEx(0LL, 0LL, (__int64)v7, v4, a2, a3, &v11);
  if ( v9 )
  {
    if ( !v11 || (v8 = dword_140366DE4, (dword_140366DE4[v4] & 8) != 0) )
    {
      v6 = v9;
    }
  }
  else
  {
    v6 = -1LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
