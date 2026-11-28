/*
 * XREFs of TcpCleanupSynTcb @ 0x14013DD0C
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpListenerRemovePendingConnection @ 0x1400BDA10 (TcpListenerRemovePendingConnection.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 *     AleAcceptRedirectRecordDereference @ 0x140156AD4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID __fastcall TcpCleanupSynTcb(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *CompartmentContext; // rax
  KSPIN_LOCK *v4; // rcx
  __int64 v5; // rcx
  PVOID result; // rax
  __int16 v7; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  GUID v9; // [rsp+58h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 4) != 0 && ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88)) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)&v9.Data4[4] = 0;
    *(_QWORD *)&v9.Data1 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v9.Data4 = *(_DWORD *)(a1 + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)(v2 + 216) + 24LL))(*(_QWORD *)(v2 + 224), &v9);
    RtlAcquireWriteLock(*(_QWORD *)(a1 + 88) + 8LL, &LockHandle);
    TcpListenerRemovePendingConnection(*(_QWORD *)(a1 + 88), *(ULONG_PTR *)&v9.Data1, *(int *)v9.Data4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    TcpCompartmentSet,
                                    **(_DWORD **)(*(_QWORD *)(a1 + 88) + 96LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 132));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 139) & 4) != 0) && (byte_140236826 & 0x10) != 0 )
  {
    v7 = __ROR2__(*(_WORD *)(a1 + 132), 8);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v9, a1, v7, 1, 0LL);
  }
  TcpDereferenceListener(*(_QWORD *)(a1 + 88));
  v4 = *(KSPIN_LOCK **)(a1 + 96);
  if ( v4 )
    InetInspectCleanupEndpoint(v4);
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
    AleAcceptRedirectRecordDereference(v5);
  InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80));
  InetDereferenceAf(*(_QWORD **)(a1 + 72));
  TcpipTraceActivityIDStop(a1);
  PplFreeToLookasideList((__int64)SynTcbPool, (void *)a1);
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 6);
  return result;
}
