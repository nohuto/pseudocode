/*
 * XREFs of NtfsCheckpointAllVolumes
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IoPerfCleanupPeriodicData
 *     IoPerfPrepareToSendData
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsTelemetryDelayedBootEvents
 *     NtfsTelemetryGuard
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsCheckpointAllVolumes()
{
  char v0; // r14
  __int64 v1; // rcx
  __int64 v2; // r9
  const GUID *v3; // r15
  ULONG_PTR v4; // rax
  signed __int64 v5; // rcx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v7; // al
  char v8; // bl
  LPCGUID v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  bool v12; // zf
  __int128 v13; // xmm0
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 ActivityId; // [rsp+68h] [rbp-A0h]
  LPCGUID ActivityId_8[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v20[82]; // [rsp+88h] [rbp-80h] BYREF

  ActivityId = 0LL;
  v0 = 0;
  LOBYTE(v16) = 0;
  memset(&v17[8], 0, 32);
  memset(ActivityId_8, 0, sizeof(ActivityId_8));
  if ( qword_140099848 )
  {
    *(_OWORD *)&ActivityId_8[1] = *(_OWORD *)qword_140099848;
    ActivityId_8[0] = (LPCGUID)&ActivityId_8[1];
  }
  else
  {
    ActivityId_8[0] = 0LL;
  }
  v3 = IoSetActivityIdThread(ActivityId_8[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, ActivityId_8[0], v2, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1400997F8, 1);
  *(_QWORD *)v17 = v20;
  memset(v20, 0, sizeof(v20));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (GUID **)v17) )
  {
    *(_WORD *)(*(_QWORD *)v17 + 2LL) = 656;
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)&v17[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v4);
  v20[2] |= 0x200uLL;
  while ( 1 )
  {
    v5 = _InterlockedExchangeAdd64(&qword_140099C88, 0LL);
    if ( !v5 || (__int64)SharedUserData.TickCountQuad < v5 )
    {
      break;
    }
    if ( v5 == _InterlockedCompareExchange64(&qword_140099C88, 0LL, v5) )
    {
      v20[2] |= 0x400uLL;
      v0 = 1;
      qword_140099C90 = v5;
      break;
    }
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + 36000000000LL < qword_140099408
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140099408 > qword_140099430 )
  {
    byte_140099428 = 1;
  }
  if ( UnbiasedInterruptTime - qword_140099410 > qword_140099438 )
  {
    byte_140099429 = 1;
  }
  if ( UnbiasedInterruptTime - qword_140099418 > qword_140099440 )
  {
    byte_14009942A = 1;
  }
  if ( (unsigned int)dword_1400961F0 <= 4 || (v12 = tlgKeywordOn((__int64)&dword_1400961F0, 1LL) == 0, v7 = 1, v12) )
  {
    v7 = 0;
  }
  byte_140098BD9 = v7;
  IoPerfPrepareToSendData(dword_140099CE4);
  NtfsForEachVcb(
    (__int64)v20,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)&v16,
    1);
  if ( byte_140099428 )
  {
    qword_140099408 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140099420 = SharedUserData.TickCountQuad;
    byte_140099428 = 0;
    if ( !byte_14009942B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryDelayedBootEvents();
      }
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
  v8 = _InterlockedExchangeAdd(&dword_1400997F8, 0);
  NtfsCleanupIrpContext((__int64)v20, 1);
  if ( !(_BYTE)v16 && (v8 & 6) == 0 || byte_14009983C )
  {
    goto LABEL_41;
  }
  if ( _InterlockedExchange(&dword_140099838, 0) != 1 )
  {
    if ( (v8 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1400997F8, 5);
      v9 = ActivityId_8[0];
      if ( ActivityId_8[0] )
      {
        v13 = (__int128)*ActivityId_8[0];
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
  v11 = (v8 & 2) != 0 ? 0x1C9C380 : 0;
  qword_140099C80 = SharedUserData.TickCountQuad - (v11 - 50000000) / (unsigned int)dword_1400995B0;
  _InterlockedExchange(&dword_1400997F8, 0);
  if ( ActivityId_8[0] )
  {
    xmmword_140099808 = (__int128)*ActivityId_8[0];
    qword_140099800 = (__int64)&xmmword_140099808;
  }
  else
  {
    qword_140099800 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v11 - 50000000), 0, (v8 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v8 & 4) == 0 || (_InterlockedExchange(&dword_1400997F8, 5) & 1) != 0 )
  {
    goto LABEL_28;
  }
  if ( !ActivityId_8[0] )
  {
    goto LABEL_57;
  }
  v13 = (__int128)*ActivityId_8[0];
LABEL_56:
  xmmword_140099850 = v13;
  qword_140099848 = (__int64)&xmmword_140099850;
LABEL_58:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_QUEUE, (const GUID *)qword_140099848, v10, (__int64)Dpca);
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_COMPLETE, ActivityId_8[0], v10, (__int64)Dpca);
  }
  IoClearActivityIdThread(v3);
}
