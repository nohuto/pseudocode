/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecStoreNlInterface
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocQualified
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // r15d
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // ecx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // dl
  _QWORD *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  _LOCK_STATE_EX v23; // [rsp+B0h] [rbp+40h] BYREF
  char *v24; // [rsp+C0h] [rbp+50h] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  v3 = a1[1];
  v24 = 0LL;
  v5 = *(_DWORD *)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus((__int64)a1, "IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  v6 = *a1;
  v7 = WfpPoolAllocQualified(0xD8uLL, POOL_FLAG_NON_PAGED, 0x4D6F7449u, &v24);
  v9 = v24;
  if ( v7 )
  {
    goto LABEL_26;
  }
  *((_DWORD *)v24 + 6) = 0;
  _InterlockedAdd((volatile signed __int32 *)v9 + 6, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)v9 + 2);
  *((_DWORD *)v9 + 38) = 1;
  *((_QWORD *)v9 + 20) = 0LL;
  *((_DWORD *)v9 + 42) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 176), SynchronizationEvent, 0);
  *((_QWORD *)v9 + 5) = v9 + 32;
  *((_QWORD *)v9 + 4) = v9 + 32;
  *((_DWORD *)v9 + 14) = v5;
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
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("ipsec.dll", v14, 0, (__int64)"unexpected protocol");
      gUnexpectedStateTelemFired = 1;
    }
    IPSecAcquireLockItomIf(v11, &LockHandle);
    IPSecStoreNlInterface(v11, a1[1], *(_WORD *)(v6 + 40));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v5);
    }
    WfpReportSysErrorAsNtStatus((__int64)v15, "IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
LABEL_26:
    if ( v9 )
    {
      IPSecDeRefItomIf(v8, (PVOID *)&v24);
    }
    return;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
  v17 = *(_QWORD *)(a2 + 40);
  v18 = v17 + 192;
  if ( *(_BYTE *)(v17 + 81) < 2u )
  {
    v18 = 0LL;
  }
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
  *((_DWORD *)v9 + 21) = 0;
  IPSecSetOffloadInterfaceParams(
    v16,
    0,
    (_OWORD *)(v17 + 132),
    v18,
    v19,
    v16,
    1,
    a1[1],
    *(_WORD *)(v6 + 40),
    (__int64)v9);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v21) = dword_140232924;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v5, v21);
  }
  IPSecTraceCapabilitiesV1((unsigned int *)v9);
  IPSecTraceCapabilitiesV2((__int64)v9);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v23);
  v20 = (_QWORD *)qword_140232C18;
  if ( *(__int64 **)qword_140232C18 != &gIPSecItomIfDb )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = &gIPSecItomIfDb;
  *((_QWORD *)v9 + 1) = v20;
  *v20 = v9;
  qword_140232C18 = (__int64)v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v23);
}
