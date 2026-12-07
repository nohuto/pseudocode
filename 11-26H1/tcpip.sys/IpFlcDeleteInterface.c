/*
 * XREFs of IpFlcDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDeleteMfes
 *     IppDeleteOffloadEncapsulation
 *     IppDereferenceCompartmentInterfaceSetUnderLock
 *     IppDereferenceInterface
 *     IppFlushDropQueue
 *     IppGarbageCollectPaths
 *     IppGarbageCollectRoutes
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppReassemblyInterfaceCleanup
 *     IppRemoveSitePrefixEntry
 *     IppResetAllMulticastGroups
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

__int64 __fastcall IpFlcDeleteInterface(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // al
  _QWORD **v12; // rsi
  KIRQL v13; // r15
  _QWORD *v14; // rcx
  _QWORD *v16; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v18; // [rsp+58h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+70h] [rbp+7h] BYREF

  v1 = a1[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  v3 = *(_QWORD *)v1;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(_WORD *)(v4 + 28),
      0,
      0);
  }
  *(_QWORD *)(v1 + 136) = *a1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19896), &LockHandle);
  while ( *(_DWORD *)(v4 + 19904) )
  {
    ;
  }
  v5 = *(_QWORD *)(v1 + 160);
  if ( *(_QWORD *)(v5 + 8) != v1 + 160 )
  {
    goto LABEL_7;
  }
  v6 = *(_QWORD **)(v1 + 168);
  if ( *v6 != v1 + 160 )
  {
    goto LABEL_7;
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  --*(_DWORD *)(v4 + 19928);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 19880), &v19);
  while ( *(_DWORD *)(v4 + 19888) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 152), &LockHandle);
  while ( *(_DWORD *)(v3 + 160) )
  {
    ;
  }
  memset(&v18, 0, sizeof(v18));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &v18);
  while ( *(_DWORD *)(v1 + 384) )
  {
    ;
  }
  *(_BYTE *)(v1 + 392) |= 1u;
  IppResetAllMulticastGroups((__int64 *)v1);
  IppUnAddressInterfaceUnderLock(v1);
  KeReleaseInStackQueuedSpinLock(&v18);
  v7 = *(_QWORD *)(v1 + 176);
  if ( *(_QWORD *)(v7 + 8) != v1 + 176 || (v8 = *(_QWORD **)(v1 + 184), *v8 != v1 + 176) )
  {
LABEL_7:
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  IppDereferenceCompartmentInterfaceSetUnderLock(v3);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v19);
  IppCleanupIpsServiceChain(v1, v4);
  IppDeleteMfes(v3, v1, 0LL);
  v9 = *(_QWORD **)(v1 + 328);
  *(_QWORD *)(v1 + 328) = 0LL;
  if ( v9 )
  {
    IppFlushDropQueue(*(_QWORD *)(*(_QWORD *)v1 + 40LL), v9, 0);
  }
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
      if ( v14[2] == v1 )
      {
        IppRemoveSitePrefixEntry(v14);
      }
      v14 = v16;
    }
    while ( v16 != v12 );
  }
  KeReleaseSpinLock(v10, v13);
  IppReassemblyInterfaceCleanup((_LIST_ENTRY *)v1);
  IppDeleteOffloadEncapsulation(v1);
  IppNotifyInterfaceChangeToNlClients((__int64 *)v1, 2);
  IppNotifyInterfaceChange(v1, 0, 2, 0LL, 1u);
  IppDereferenceInterface((PVOID)v1);
  return 259LL;
}
