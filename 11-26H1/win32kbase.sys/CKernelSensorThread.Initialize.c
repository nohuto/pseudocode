/*
 * XREFs of ?Initialize@CKernelSensorThread@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKernelSensorThread::Initialize(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3096) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 272);
  }
  v2 = Win32AllocPoolZInitImpl(256LL, 0x88uLL, 1884574539LL);
  v5 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x88uLL);
    *(_QWORD *)v5 = &CKernelSensorThread::`vftable';
    v5[30] = 80;
    v5[31] = 300;
    *((_BYTE *)v5 + 128) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 3096) = v5;
  return *(_QWORD *)(W32GetUserSessionState(v7, v6) + 3096) == 0LL ? 0xC0000017 : 0;
}
