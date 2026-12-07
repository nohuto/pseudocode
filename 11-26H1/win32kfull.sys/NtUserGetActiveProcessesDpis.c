/*
 * XREFs of NtUserGetActiveProcessesDpis
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiCacheIndex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 NtUserGetActiveProcessesDpis()
{
  unsigned int v0; // edi
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DpiCacheIndex; // esi

  EnterSharedCrit(0LL, 1LL);
  v0 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(v2, v1, v3) + 37544);
  while ( v6 )
  {
    DpiCacheIndex = GetDpiCacheIndex(*(unsigned __int16 *)(v6 + 272));
    if ( DpiCacheIndex == -1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 27824);
    }
    v6 = *(_QWORD *)(v6 + 384);
    v5 = DpiCacheIndex;
    v4 = (unsigned int)(1 << DpiCacheIndex);
    v0 |= v4;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v0;
}
