/*
 * XREFs of ?Initialize@ForegroundLaunch@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     ??0CForegroundLaunch@@QEAA@XZ
 *     IsCurrentSessionServiceSession
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ForegroundLaunch::Initialize(ForegroundLaunch *this)
{
  CForegroundLaunch *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  CForegroundLaunch *v4; // rbx
  __int64 UserSessionState; // rdi

  if ( IsCurrentSessionServiceSession() )
  {
    g_LLPMachineState = 0LL;
    dword_1403B1020 = 0;
  }
  v1 = (CForegroundLaunch *)Win32AllocPoolZInit(512LL, 1650881365LL);
  if ( v1 )
  {
    v4 = CForegroundLaunch::CForegroundLaunch(v1);
    if ( v4 )
    {
      UserSessionState = W32GetUserSessionState(v3, v2);
      if ( *(_QWORD *)(UserSessionState + 20040) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1436);
      }
      *(_QWORD *)(UserSessionState + 20040) = v4;
    }
  }
  else
  {
    v4 = 0LL;
  }
  return v4 == 0LL ? 0xC0000017 : 0;
}
