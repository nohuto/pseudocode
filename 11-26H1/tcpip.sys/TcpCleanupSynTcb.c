/*
 * XREFs of TcpCleanupSynTcb
 * Callers:
 *     TcpDereferenceSynTcb
 *     TcpEnumerateConnections
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     AleAcceptRedirectRecordDereference
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetInspectCleanupEndpoint
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     PplFreeToLookasideList
 *     RtlAcquireWriteLock
 *     TcpDereferenceListener
 *     TcpipTraceActivityIDStop
 *     TcpListenerRemovePendingConnection
 */

PVOID __fastcall TcpCleanupSynTcb(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *CompartmentContext; // rax
  _DWORD *v4; // rcx
  volatile signed __int32 *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  PVOID result; // rax
  __int16 v9; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  GUID v11; // [rsp+58h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 4) != 0 && ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88)) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)&v11.Data4[4] = 0;
    *(_QWORD *)&v11.Data1 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v11.Data4 = *(_DWORD *)(a1 + 64);
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, GUID *))(*(_QWORD *)(v2 + 216) + 24LL))(*(_QWORD *)(v2 + 224), &v11);
    RtlAcquireWriteLock(*(_QWORD *)(a1 + 88) + 8LL, &LockHandle);
    TcpListenerRemovePendingConnection(*(_QWORD *)(a1 + 88), *(ULONG_PTR *)&v11.Data1, *(int *)v11.Data4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(a1 + 88));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    TcpCompartmentSet,
                                    **(_DWORD **)(*(_QWORD *)(a1 + 88) + 96LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 132));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 139) & 4) != 0) && (unk_140236826 & 0x10) != 0 )
  {
    v9 = __ROR2__(*(_WORD *)(a1 + 132), 8);
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1;
    McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v11, a1, v9, 1, 0LL);
  }
  TcpDereferenceListener(*(_QWORD *)(a1 + 88));
  v4 = *(_DWORD **)(a1 + 96);
  if ( v4 )
  {
    InetInspectCleanupEndpoint(v4);
  }
  v5 = *(volatile signed __int32 **)(a1 + 104);
  if ( v5 )
  {
    AleAcceptRedirectRecordDereference(v5);
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 80));
  InetDereferenceAf(*(_QWORD *)(a1 + 72));
  TcpipTraceActivityIDStop(a1, 5, v6, v7);
  PplFreeToLookasideList((__int64)SynTcbPool, (void *)a1);
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 6);
  return result;
}
