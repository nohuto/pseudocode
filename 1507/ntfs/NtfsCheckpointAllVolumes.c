/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C009C640
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsTelemetryPrepareToSendPerfData @ 0x1C009C508 (NtfsTelemetryPrepareToSendPerfData.c)
 *     NtfsTelemetryCleanupPeriodicPerfData @ 0x1C009C998 (NtfsTelemetryCleanupPeriodicPerfData.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C01049A0 (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r15
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r12
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // di
  const GUID *v10; // rcx
  __int64 v11; // r9
  LARGE_INTEGER v12; // rsi
  ULONG v13; // r14d
  __int64 v14; // rbx
  __int128 v15; // xmm0
  __int128 v17; // xmm0
  const GUID *v18; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  _BYTE v21[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v22[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v23[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[12]; // [rsp+98h] [rbp-70h] BYREF
  int v25; // [rsp+A4h] [rbp-64h]

  memset(v22, 0, sizeof(v22));
  v0 = 0;
  v21[0] = 0;
  if ( qword_1C0070F00 )
  {
    v1 = (const GUID *)&v23[1];
    *(_OWORD *)&v23[1] = *(_OWORD *)qword_1C0070F00;
  }
  else
  {
    v1 = 0LL;
  }
  v23[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq(v2, &WORKITEM_START, v23[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C0070EB0, 1);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v24);
  v5 = NtfsInitializeTopLevelIrp((__int64)v22, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v5);
  v25 |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_1C0071300, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_1C0071300, 0LL, v7) )
    {
      v25 |= 0x400u;
      v0 = 1;
      qword_1C0071308 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0071348
    || MEMORY[0xFFFFF78000000014] - qword_1C0071348 > qword_1C0071360 )
  {
    byte_1C0071358 = 1;
  }
  NtfsTelemetryPrepareToSendPerfData();
  NtfsForEachVcb((unsigned int)v24, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)v21, 1, 0);
  if ( byte_1C0071358 )
  {
    qword_1C0071348 = v8;
    qword_1C0071350 = v6;
    byte_1C0071358 = 0;
    if ( !byte_1C0071359 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0071359 = 1;
      qword_1C0071360 = 864000000000LL;
    }
  }
  NtfsTelemetryCleanupPeriodicPerfData();
  v9 = _InterlockedExchangeAdd(&dword_1C0070EB0, 0);
  NtfsCleanupIrpContext((__int64)v24, 1LL);
  if ( !v21[0] && (v9 & 6) == 0 || byte_1C0070EF4 )
    goto LABEL_27;
  if ( _InterlockedExchange(&dword_1C0070EF0, 0) != 1 )
  {
    if ( (v9 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0070EB0, 5);
      v10 = v23[0];
      if ( v23[0] )
      {
        v17 = (__int128)*v23[0];
        goto LABEL_43;
      }
LABEL_44:
      v18 = 0LL;
      qword_1C0070F00 = 0LL;
      goto LABEL_45;
    }
LABEL_27:
    _InterlockedExchange(&dword_1C0070EB0, 0);
    goto LABEL_21;
  }
  if ( (v9 & 2) != 0 )
  {
    v12.QuadPart = -20000000LL;
    v13 = 100;
  }
  else
  {
    v12.QuadPart = -50000000LL;
    v13 = 200;
  }
  v14 = MEMORY[0xFFFFF78000000320];
  qword_1C00712F8 = v14 - v12.QuadPart / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C0070EB0, 0);
  if ( v23[0] )
  {
    v15 = (__int128)*v23[0];
    qword_1C0070EB8 = (__int64)&xmmword_1C0070EC0;
    xmmword_1C0070EC0 = v15;
  }
  else
  {
    qword_1C0070EB8 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, v12, 0, v13, &::Dpc);
  if ( (v9 & 4) == 0 || (_InterlockedExchange(&dword_1C0070EB0, 5) & 1) != 0 )
    goto LABEL_21;
  if ( !v23[0] )
    goto LABEL_44;
  v17 = (__int128)*v23[0];
LABEL_43:
  v18 = (const GUID *)&xmmword_1C0070F08;
  qword_1C0070F00 = (__int64)&xmmword_1C0070F08;
  xmmword_1C0070F08 = v17;
LABEL_45:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Dpca) = 1;
    Template_pq((__int64)v10, &WORKITEM_QUEUE, v18, v11, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C0070ED0, CriticalWorkQueue);
LABEL_21:
  if ( v0 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Dpca) = 1;
    Template_pq((__int64)v10, &WORKITEM_COMPLETE, v23[0], v11, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
