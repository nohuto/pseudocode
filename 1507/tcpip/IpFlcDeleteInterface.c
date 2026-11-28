/*
 * XREFs of IpFlcDeleteInterface @ 0x1C007FD10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppAddInterfaceStats @ 0x1C007F74C (IppAddInterfaceStats.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     IppCleanupIpsServiceChain @ 0x1C007FC8C (IppCleanupIpsServiceChain.c)
 *     IppReassemblyInterfaceCleanup @ 0x1C007FFD0 (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteSitePrefixes @ 0x1C0080068 (IppDeleteSitePrefixes.c)
 *     IppDeleteMfes @ 0x1C0080190 (IppDeleteMfes.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     IppGarbageCollectRoutes @ 0x1C0087B28 (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C0087C74 (IppGarbageCollectPaths.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C0089ED4 (IppSetOffloadEncapsulation.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     IppFlushDropQueue @ 0x1C00AEB04 (IppFlushDropQueue.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     WPP_SF_DsD @ 0x1C0156EFC (WPP_SF_DsD.c)
 *     IppRemoveCompartment @ 0x1C0163BC0 (IppRemoveCompartment.c)
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r8
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v9; // rdx
  ULONGLONG v10; // rdx
  int v11; // r8d
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v16; // rcx
  int v17; // [rsp+30h] [rbp-69h] BYREF
  int v18; // [rsp+34h] [rbp-65h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+38h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+68h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+ACh] [rbp+13h]
  int *v26; // [rsp+B0h] [rbp+17h]
  int v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+BCh] [rbp+23h]
  int *v29; // [rsp+C0h] [rbp+27h]
  int v30; // [rsp+C8h] [rbp+2Fh]
  int v31; // [rsp+CCh] [rbp+33h]

  v1 = a1[1];
  v2 = *(_QWORD *)v1;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  *(_QWORD *)(v1 + 128) = *a1;
  ExAcquireFastMutex((PFAST_MUTEX)(v3 + 20240));
  RtlAcquireWriteLock(v3 + 17944, &LockHandle);
  v4 = *(_QWORD *)(v1 + 152);
  v5 = *(_QWORD **)(v1 + 160);
  if ( *(_QWORD *)(v4 + 8) != v1 + 152 || *v5 != v1 + 152 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(v3 + 17976);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppAddInterfaceStats((__int64 *)v1, v3 + 20296);
  ExReleaseFastMutex((PFAST_MUTEX)(v3 + 20240));
  RtlAcquireWriteLock(v3 + 17928, &v21);
  RtlAcquireWriteLock(v2 + 128, &LockHandle);
  RtlAcquireWriteLock(v1 + 376, &v19);
  *(_BYTE *)(v1 + 392) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  IppCleanupIpsServiceChain((_QWORD *)v1);
  KeReleaseInStackQueuedSpinLock(&v19);
  v6 = *(_QWORD *)(v1 + 168);
  v7 = *(_QWORD **)(v1 + 176);
  if ( *(_QWORD *)(v6 + 8) != v1 + 168 || *v7 != v1 + 168 )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  if ( (*(_DWORD *)(v2 + 160))-- == 1 )
    IppRemoveCompartment(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v21);
  IppDeleteMfes(v2, v1, 0LL);
  v9 = *(_QWORD *)(v1 + 312);
  *(_QWORD *)(v1 + 312) = 0LL;
  if ( v9 )
    IppFlushDropQueue(*(_QWORD *)(*(_QWORD *)v1 + 120LL), v9, 0LL);
  IppGarbageCollectRoutes(v2);
  IppGarbageCollectPaths(v2);
  IppDeleteSitePrefixes(v2, v1, 2LL);
  IppReassemblyInterfaceCleanup(v1);
  RtlAcquireWriteLock(v1 + 376, &v19);
  *(_BYTE *)(v1 + 394) |= 0x40u;
  if ( (*(_BYTE *)(v1 + 394) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&v19);
    IppSetOffloadEncapsulation(v1, 2LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&v19);
  }
  IppNotifyInterfaceChangeToNlClients(v1, 2LL);
  IppNotifyInterfaceChange(v1, 0LL, 2LL, 0LL);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18,
      v11,
      *(_DWORD *)(v1 + 8),
      *(_QWORD *)(v3 + 8),
      *(_DWORD *)(v1 + 8));
  }
  if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v12, v10) )
  {
    v18 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 120LL) + 28LL);
    v16 = (const struct _TlgProvider_t *)**(unsigned int **)(v1 + 40);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v23 = v1 + 52;
    v26 = &v18;
    v29 = &v17;
    v17 = (int)v16;
    v24 = 16;
    v27 = 4;
    v30 = 4;
    TlgWrite(v16, &unk_1C0197DA1, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  IppDereferenceInterface((PVOID)v1);
  return 259LL;
}
