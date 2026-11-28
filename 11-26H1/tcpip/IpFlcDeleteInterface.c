/*
 * XREFs of IpFlcDeleteInterface @ 0x1400CE920
 * Callers:
 *     <none>
 * Callees:
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppCleanupIpsServiceChain @ 0x1400CEC04 (IppCleanupIpsServiceChain.c)
 *     IppDeleteMfes @ 0x1400CECEC (IppDeleteMfes.c)
 *     IppDereferenceCompartmentInterfaceSetUnderLock @ 0x1400CED9C (IppDereferenceCompartmentInterfaceSetUnderLock.c)
 *     IppReassemblyInterfaceCleanup @ 0x1400CEDBC (IppReassemblyInterfaceCleanup.c)
 *     IppDeleteOffloadEncapsulation @ 0x1400CEEC4 (IppDeleteOffloadEncapsulation.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1400CF13C (IppGarbageCollectRoutes.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppRemoveSitePrefixEntry @ 0x1401380B0 (IppRemoveSitePrefixEntry.c)
 */

__int64 __fastcall IpFlcDeleteInterface(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rdx
  __int64 v7; // rdx
  __int64 **v8; // rcx
  __int64 **v9; // rdx
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // al
  _QWORD **v12; // rsi
  KIRQL v13; // r15
  _QWORD *v14; // rcx
  _QWORD *v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+70h] [rbp+7h] BYREF

  v1 = (__int64 *)a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  v3 = *v1;
  v4 = *(_QWORD *)(v1[15] + 56);
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_DELETION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)v1 + 2),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  v1[17] = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19896), &LockHandle);
  while ( *(_DWORD *)(v4 + 19904) )
    ;
  v5 = v1[20];
  if ( *(__int64 **)(v5 + 8) != v1 + 20 )
    goto LABEL_7;
  v6 = (__int64 **)v1[21];
  if ( *v6 != v1 + 20 )
    goto LABEL_7;
  *v6 = (__int64 *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19928);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19880), &v19);
  while ( *(_DWORD *)(v4 + 19888) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 152), &LockHandle);
  while ( *(_DWORD *)(v3 + 160) )
    ;
  memset(&v18, 0, sizeof(v18));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v1 + 47, &v18);
  while ( *((_DWORD *)v1 + 96) )
    ;
  *((_BYTE *)v1 + 392) |= 1u;
  IppResetAllMulticastGroups(v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v18);
  v7 = v1[22];
  if ( *(__int64 **)(v7 + 8) != v1 + 22 || (v8 = (__int64 **)v1[23], *v8 != v1 + 22) )
LABEL_7:
    __fastfail(3u);
  *v8 = (__int64 *)v7;
  *(_QWORD *)(v7 + 8) = v8;
  IppDereferenceCompartmentInterfaceSetUnderLock(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v9 = (__int64 **)v1[41];
  v1[41] = 0LL;
  if ( v9 )
    IppFlushDropQueue(*(_QWORD *)(*v1 + 40), v9, 0);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
  v10 = (KSPIN_LOCK *)(v3 + 736);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 736));
  v12 = (_QWORD **)(v3 + 744);
  v13 = v11;
  v14 = *v12;
  if ( *v12 != v12 )
  {
    do
    {
      v16 = (_QWORD *)*v14;
      if ( (__int64 *)v14[2] == v1 )
        IppRemoveSitePrefixEntry(v14);
      v14 = v16;
    }
    while ( v16 != v12 );
  }
  KeReleaseSpinLock(v10, v13);
  IppReassemblyInterfaceCleanup(v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients(v1, 2);
  IppNotifyInterfaceChange((__int64)v1, 0, 2, 0LL, 1);
  IppDereferenceInterface(v1);
  return 259LL;
}
