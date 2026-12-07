/*
 * XREFs of ?Initialize@InputExtensibilityCallout@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall InputExtensibilityCallout::Initialize(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17416) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 452);
  }
  v3 = Win32AllocPoolZInitImpl(256LL, 0x3B0uLL, 1883524675LL);
  v6 = v3;
  if ( v3 )
  {
    v3[2] = 0LL;
    memset(v3 + 3, 0, 0x398uLL);
    v6[1] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v5, v4) + 17416) = v6;
  if ( !*(_QWORD *)(W32GetUserSessionState(v8, v7) + 17416) )
  {
    v2 = -1073741801;
    InputExtensibilityCallout::UnInitialize(v10, v9, v11);
  }
  return v2;
}
