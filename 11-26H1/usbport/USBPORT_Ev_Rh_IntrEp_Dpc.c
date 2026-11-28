/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 *     MPRH_EnableIrq @ 0x180039BF4 (MPRH_EnableIrq.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Dpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        ULONG_PTR SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v7; // rsi
  __int64 RootHubPdoExt; // r14
  __int64 v9; // rax
  ULONG_PTR v10; // r13
  KIRQL v11; // al
  __int64 v12; // rbx
  KIRQL v13; // bl
  int v14; // r8d
  const wchar_t *v15; // r9
  __int64 v16; // rdx
  const wchar_t *v17; // rax
  unsigned __int16 v18; // ax
  signed __int32 v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-60h] BYREF
  __int64 v25; // [rsp+50h] [rbp-58h]
  __int64 v26; // [rsp+58h] [rbp-50h]

  TimeStampInMicroSeconds = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = DeferredContext[8];
  USBPORT_AssertSig(v7);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(DeferredContext);
  v9 = DeferredContext[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v20 = *(_DWORD *)(v9 + 32);
    v21 = *(_QWORD *)(v9 + 40);
    v22 = 32LL * ((v19 - 1) & v20);
    *(_DWORD *)(v22 + v21) = 1129333874;
    *(_QWORD *)(v22 + v21 + 8) = 0LL;
    *(_QWORD *)(v22 + v21 + 16) = 0LL;
    *(_QWORD *)(v22 + v21 + 24) = RootHubPdoExt;
  }
  if ( RootHubPdoExt )
  {
    v10 = USBPORT_EndpointFromHandle(SystemArgument1);
    USBPORT_AssertSig(v10);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v10 + 504) == 3 )
      *(_DWORD *)(v10 + 504) = 2;
    v12 = *(_QWORD *)(v7 + 4856);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v11);
    if ( v12 != v7 + 4856
      && (*(_DWORD *)(v7 + 1320) & 0x10) != 0
      && !_InterlockedCompareExchange((volatile signed __int32 *)(RootHubPdoExt + 1112), 1, 0) )
    {
      USBPORT_FlushRhCallbacks(DeferredContext);
    }
    USBPORT_Rh_IntrEp_Worker(DeferredContext, v10);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_QWORD *)(v7 + 4856) != v7 + 4856 )
      MPRH_EnableIrq(v7, 1LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v13);
    USBPORT_DereferenceEndpoint(DeferredContext, SystemArgument1);
    USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v25 = USBPort_GetTimeStampInMicroSeconds();
      v15 = L"RHINTREP";
      v26 = v25 - TimeStampInMicroSeconds;
      v16 = 0x7FFFLL;
      v17 = L"RHINTREP";
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      if ( v16 )
      {
        v18 = -2 - 2 * v16;
      }
      else
      {
        LODWORD(v15) = 0;
        v18 = 0;
      }
      if ( v16 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          v14,
          (_DWORD)v15,
          v18);
    }
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument2);
  }
}
