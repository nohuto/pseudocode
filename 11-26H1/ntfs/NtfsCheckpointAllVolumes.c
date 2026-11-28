/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1401BD440
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1400F5960 (NtfsTelemetryDelayedBootEvents.c)
 *     IoPerfCleanupPeriodicData @ 0x1401BD984 (IoPerfCleanupPeriodicData.c)
 *     IoPerfPrepareToSendData @ 0x1401BDBC8 (IoPerfPrepareToSendData.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r14
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r15
  ULONG_PTR v4; // rax
  __int64 v5; // rdi
  signed __int64 v6; // rcx
  __int64 v7; // rbx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v9; // al
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  bool v15; // zf
  __int128 v16; // xmm0
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v20[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v23[82]; // [rsp+88h] [rbp-80h] BYREF

  v21 = 0LL;
  v0 = 0;
  LOBYTE(v19) = 0;
  memset(&v20[8], 0, 32);
  memset(v22, 0, sizeof(v22));
  if ( qword_140099848 )
  {
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_140099848;
    v22[0] = (__int64)&v22[1];
  }
  else
  {
    v22[0] = 0LL;
  }
  v3 = IoSetActivityIdThread(v22[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v1, (__int64)&WORKITEM_START, v22[0], v2, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1400997F8, 1);
  *(_QWORD *)v20 = v23;
  memset(v23, 0, sizeof(v23));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v20) )
    *(_WORD *)(*(_QWORD *)v20 + 2LL) = 656;
  v4 = NtfsInitializeTopLevelIrp((__int64)&v20[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v4);
  v23[2] |= 0x200uLL;
  while ( 1 )
  {
    v5 = MEMORY[0xFFFFF78000000320];
    v6 = _InterlockedExchangeAdd64(&qword_140099C88, 0LL);
    if ( !v6 || MEMORY[0xFFFFF78000000320] < v6 )
      break;
    if ( v6 == _InterlockedCompareExchange64(&qword_140099C88, 0LL, v6) )
    {
      v23[2] |= 0x400uLL;
      v0 = 1;
      qword_140099C90 = v6;
      break;
    }
  }
  v7 = MEMORY[0xFFFFF78000000014];
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( v7 + 36000000000LL < qword_140099408 || v7 - qword_140099408 > qword_140099430 )
    byte_140099428 = 1;
  if ( UnbiasedInterruptTime - qword_140099410 > qword_140099438 )
    byte_140099429 = 1;
  if ( UnbiasedInterruptTime - qword_140099418 > qword_140099440 )
    byte_14009942A = 1;
  if ( (unsigned int)dword_1400961F0 <= 4 || (v15 = tlgKeywordOn((__int64)&dword_1400961F0, 1LL) == 0, v9 = 1, v15) )
    v9 = 0;
  byte_140098BD9 = v9;
  IoPerfPrepareToSendData(dword_140099CE4);
  NtfsForEachVcb((unsigned int)v23, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v19, 1);
  if ( byte_140099428 )
  {
    qword_140099408 = v7;
    qword_140099420 = v5;
    byte_140099428 = 0;
    if ( !byte_14009942B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_14009942B = 1;
      qword_140099430 = 864000000000LL;
    }
  }
  if ( byte_140099429 )
  {
    qword_140099410 = UnbiasedInterruptTime;
    byte_140099429 = 0;
  }
  if ( byte_14009942A )
  {
    qword_140099418 = UnbiasedInterruptTime;
    byte_14009942A = 0;
  }
  IoPerfCleanupPeriodicData();
  v10 = _InterlockedExchangeAdd(&dword_1400997F8, 0);
  NtfsCleanupIrpContext((__int64)v23, 1);
  if ( !(_BYTE)v19 && (v10 & 6) == 0 || byte_14009983C )
    goto LABEL_41;
  if ( _InterlockedExchange(&dword_140099838, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1400997F8, 5);
      v11 = v22[0];
      if ( v22[0] )
      {
        v16 = *(_OWORD *)v22[0];
        goto LABEL_56;
      }
LABEL_57:
      qword_140099848 = 0LL;
      goto LABEL_58;
    }
LABEL_41:
    _InterlockedExchange(&dword_1400997F8, 0);
    goto LABEL_28;
  }
  v13 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_140099C80 = MEMORY[0xFFFFF78000000320] - (v13 - 50000000) / (unsigned int)dword_1400995B0;
  _InterlockedExchange(&dword_1400997F8, 0);
  if ( v22[0] )
  {
    xmmword_140099808 = *(_OWORD *)v22[0];
    qword_140099800 = (__int64)&xmmword_140099808;
  }
  else
  {
    qword_140099800 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v13 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1400997F8, 5) & 1) != 0 )
    goto LABEL_28;
  if ( !v22[0] )
    goto LABEL_57;
  v16 = *(_OWORD *)v22[0];
LABEL_56:
  xmmword_140099850 = v16;
  qword_140099848 = (__int64)&xmmword_140099850;
LABEL_58:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer(v11, (__int64)&WORKITEM_QUEUE, qword_140099848, v12, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_140099818, CriticalWorkQueue);
LABEL_28:
  if ( v0 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( PoolType == PagedPool && !NtfsMcbCleanupInProgress )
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer(v11, (__int64)&WORKITEM_COMPLETE, v22[0], v12, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v3);
}
