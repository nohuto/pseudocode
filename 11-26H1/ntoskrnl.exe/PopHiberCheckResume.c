/*
 * XREFs of PopHiberCheckResume
 * Callers:
 *     PopSaveHiberContextWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalInitializeOnResume
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlNotifyAcpiReenabled
 *     HvlNotifyDebugDeviceAvailable
 *     HvlRestoreEnlightenment
 *     KdInitSystem
 *     PopCheckpointSystemSleep
 *     PopIsHvAssistedHibernation
 *     PopSstInvokeNotificationHandlers
 */

char PopHiberCheckResume()
{
  ULONG_PTR v0; // rbx
  __int64 v1; // rdi
  char v2; // si
  unsigned __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 i; // rax
  __int64 v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rdx
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v0 = qword_140F11170;
  v13 = 0;
  v1 = *(_QWORD *)(qword_140F11170 + 216);
  if ( !*(_DWORD *)v1 )
  {
    return 0;
  }
  PopCheckpointSystemSleep(25);
  PoPowerDownActionInProgress = 0;
  guard_dispatch_icall_no_overrides(0LL);
  v2 = 1;
  PopWatchdogTimerCount = 0;
  v3 = __rdtsc();
  PoResumeFromHibernate = 1;
  guard_dispatch_icall_no_overrides(5LL);
  guard_dispatch_icall_no_overrides(1LL);
  if ( HvlHypervisorConnected )
  {
    HvlRestoreEnlightenment(1);
    guard_dispatch_icall_no_overrides(v4);
    PopHibernateHvMinloopEnabled = 0;
  }
  guard_dispatch_icall_no_overrides(5LL);
  if ( (PopSimulateHiberBugcheck & 0x1000) != 0
    && ((_BYTE)KdDebuggerEnabled && !KdPitchDebugger || KdEventLoggingEnabled) )
  {
    LOBYTE(KdDebuggerEnabled) = 0;
    KdInitSystem(0LL, 0LL);
  }
  v13 = 5;
  PopSstInvokeNotificationHandlers(2u, (__int64)&v13);
  if ( HvlHypervisorConnected )
  {
    HvlConfigureMemoryZeroingOnReset(1);
    if ( PopIsHvAssistedHibernation() )
    {
      HvlNotifyDebugDeviceAvailable();
      HvlNotifyAcpiReenabled();
    }
  }
  if ( (PopSimulateHiberBugcheck & 0x1000) == 0
    && ((_BYTE)KdDebuggerEnabled && !KdPitchDebugger || KdEventLoggingEnabled) )
  {
    LOBYTE(KdDebuggerEnabled) = 0;
    KdInitSystem(0LL, 0LL);
  }
  if ( (_BYTE)KdDebuggerEnabled && *(_DWORD *)v1 == 1347113538 )
  {
    __debugbreak();
  }
  if ( (PopSimulate & 0x40000000) != 0 )
  {
    __debugbreak();
  }
  HalInitializeOnResume(*(_QWORD *)(v0 + 240), *(_QWORD *)(v0 + 248));
  v5 = *(_QWORD *)(v0 + 352);
  for ( i = 0LL; i != 4; ++i )
  {
    v7 = *(_QWORD *)(v1 + 8 * i + 1216);
    if ( v7 )
    {
      *(_QWORD *)(v5 + 48) = v7;
    }
  }
  v8 = &qword_140F11778;
  v9 = 6LL;
  qword_140F03C38 = *(_QWORD *)(v1 + 1192);
  PopSstDiagResumeClock = v3;
  v10 = (_OWORD *)(v1 + 136);
  do
  {
    *(_OWORD *)v8 = *v10;
    *((_OWORD *)v8 + 1) = v10[1];
    *((_OWORD *)v8 + 2) = v10[2];
    *((_OWORD *)v8 + 3) = v10[3];
    *((_OWORD *)v8 + 4) = v10[4];
    *((_OWORD *)v8 + 5) = v10[5];
    *((_OWORD *)v8 + 6) = v10[6];
    v11 = v10[7];
    v10 += 8;
    *((_OWORD *)v8 + 7) = v11;
    v8 += 16;
    --v9;
  }
  while ( v9 );
  *(_BYTE *)(v0 + 3) = 0;
  qword_140F11868 = v3;
  if ( PopIsHvAssistedHibernation() )
  {
    *(_DWORD *)(v0 + 16) = 0;
  }
  return v2;
}
