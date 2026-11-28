/*
 * XREFs of FlUnbindAdapter @ 0x14014D280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCleanupWolPatternEntries @ 0x140104058 (FlpCleanupWolPatternEntries.c)
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x140104910 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSerializedNdisRequest @ 0x140104B04 (FlpSerializedNdisRequest.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x140108190 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x140108238 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpUninitializeProviderInterfaces @ 0x140128B64 (FlpUninitializeProviderInterfaces.c)
 *     FlpRemoveInterface @ 0x14012D938 (FlpRemoveInterface.c)
 *     FlpTraceWakeStatistics @ 0x1401351CC (FlpTraceWakeStatistics.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v5; // r8
  NDIS_STATUS v6; // ecx
  __int64 v7; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v4 = *(_DWORD *)(a2 + 1096);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      v4,
      *(_WORD *)(v2 + 92),
      2,
      0);
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState, 0);
  *(_DWORD *)(a2 + 196) |= 8u;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a2 + 40), &LockState);
  FlpSerializedNdisRequest((PVOID)a2, (__int64)FlpSerializedNdisResetFiltersWorker, v5, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 976) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 632LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( *(_BYTE *)(v2 + 656) )
    FlpDisableVirtualInterfaceConfiguration(a2);
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 288));
  FlpDereferenceClientInterface(*(volatile signed __int32 **)(a2 + 288));
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 860) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 860)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 864), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 912) )
  {
    v10 = *(_DWORD *)(a2 + 912);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 912) = 0;
  }
  if ( *(_DWORD *)(a2 + 916) )
  {
    v10 = *(_DWORD *)(a2 + 916);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v10, 4, 0LL);
    *(_DWORD *)(a2 + 916) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  FlpCleanupL2UnicastWakePatterns(a2);
  FlpTraceWakeStatistics(a2);
  FlpUninitializeProviderInterfaces(a2);
  v6 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1200));
  if ( v6 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 168), UserRequest, 0, 0, 0LL);
    v6 = *(_DWORD *)(a2 + 192);
  }
  if ( v6 < 0 )
  {
    if ( (byte_140236822 & 4) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        v4,
        *(_WORD *)(v2 + 92),
        10,
        v6);
  }
  else if ( *(_DWORD *)(a2 + 312) == 15 )
  {
    v7 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v7 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v7 + 400))(a2);
  }
  FlpRemoveInterface(v2 + 440, a2);
  FlpDereferenceInterface((volatile signed __int32 *)a2);
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      v4,
      *(_WORD *)(v2 + 92),
      3,
      0);
  return 0LL;
}
