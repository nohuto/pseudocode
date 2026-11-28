/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140118E2C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     WfpPoolAllocQualified @ 0x1401337A4 (WfpPoolAllocQualified.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1401477DC (IPSecTraceCapabilitiesV1.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     IPSecStoreNlInterface @ 0x14019D1A8 (IPSecStoreNlInterface.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1401A14D8 (IPSecTraceCapabilitiesV2.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // r15d
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdx
  int v14; // ecx
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  _OWORD *v18; // r9
  char v19; // dl
  __int64 *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v23; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+50h] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  v3 = a1[1];
  v24 = 0LL;
  v5 = *(_DWORD *)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  v6 = *a1;
  v7 = WfpPoolAllocQualified(216LL, 64LL, 1299149897LL, &v24);
  v9 = v24;
  if ( v7 )
    goto LABEL_26;
  *(_DWORD *)(v24 + 24) = 0;
  _InterlockedAdd((volatile signed __int32 *)(v9 + 24), 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 16));
  *(_DWORD *)(v9 + 152) = 1;
  *(_QWORD *)(v9 + 160) = 0LL;
  *(_DWORD *)(v9 + 168) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 176), SynchronizationEvent, 0);
  *(_QWORD *)(v9 + 40) = v9 + 32;
  *(_QWORD *)(v9 + 32) = v9 + 32;
  *(_DWORD *)(v9 + 56) = v5;
  WfpAcquireFastReadLock(&gItomIfdbLock, &v23);
  v10 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(a1[1] + 16));
  v11 = (__int64)v10;
  if ( v10 )
  {
    v12 = v10[9];
    v13 = v10[8];
    v14 = *(unsigned __int16 *)(v6 + 40);
    if ( v14 == 2 )
    {
      if ( v13 && !gInvalidNLIFv4StateV4TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV4 invalid state for adding v4; should be NULL but object was found");
        gInvalidNLIFv4StateV4TelemFired = 1;
      }
      if ( !v12 && !gInvalidNLIFv6StateV4TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV6 invalid state for adding v4; should already be created but is NULL");
        gInvalidNLIFv6StateV4TelemFired = 1;
      }
    }
    else if ( v14 == 23 )
    {
      if ( !v13 && !gInvalidNLIFv4StateV6TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV4 invalid state for adding v6; should already be created but is NULL");
        gInvalidNLIFv4StateV6TelemFired = 1;
      }
      if ( v12 && !gInvalidNLIFv6StateV6TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV6 invalid state for adding v6; should be NULL but object was found");
        gInvalidNLIFv6StateV6TelemFired = 1;
      }
    }
    else if ( !gUnexpectedStateTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "ipsec.dll",
        *(unsigned __int16 *)(v6 + 40),
        0LL,
        "unexpected protocol");
      gUnexpectedStateTelemFired = 1;
    }
    IPSecAcquireLockItomIf(v11, &LockHandle);
    IPSecStoreNlInterface(v11, a1[1], *(_WORD *)(v6 + 40));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v5);
    }
    WfpReportSysErrorAsNtStatus((__int64)v15, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
LABEL_26:
    if ( v9 )
      IPSecDeRefItomIf(v8, (__int64)&v24);
    return;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
  v17 = *(_QWORD *)(a2 + 40);
  v18 = (_OWORD *)(v17 + 192);
  if ( *(_BYTE *)(v17 + 81) < 2u )
    v18 = 0LL;
  if ( byte_140232C27 )
  {
    v19 = 1;
    LOBYTE(v16) = 1;
  }
  else
  {
    v19 = *(_BYTE *)(v17 + 188) & 4;
    LOBYTE(v16) = *(_BYTE *)(v17 + 188) & 2;
  }
  *(_DWORD *)(v9 + 84) = 0;
  IPSecSetOffloadInterfaceParams(v16, 0, (_OWORD *)(v17 + 132), v18, v19, v16, 1, a1[1], *(_WORD *)(v6 + 40), v9);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v21) = dword_140232924;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
      v5,
      v21);
  }
  IPSecTraceCapabilitiesV1((_DWORD *)v9);
  IPSecTraceCapabilitiesV2(v9);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v23);
  v20 = (__int64 *)qword_140232C18;
  if ( *(__int64 **)qword_140232C18 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v9 = &gIPSecItomIfDb;
  *(_QWORD *)(v9 + 8) = v20;
  *v20 = v9;
  qword_140232C18 = v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
}
