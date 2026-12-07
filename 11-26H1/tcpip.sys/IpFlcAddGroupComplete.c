/*
 * XREFs of IpFlcAddGroupComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppCreateMulticastSessionStateComplete
 *     IppDereferenceLocalMulticastAddress
 *     IppTraceGroupChangeAtFl
 */

void __fastcall IpFlcAddGroupComplete(__int64 a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi
  __int64 v4; // rbp
  unsigned int MulticastSessionStateComplete; // r14d
  __int64 v6; // r14
  void (__fastcall *v7)(__int64, _QWORD, _QWORD); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)a1;
  if ( *(int *)(a1 + 16) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 216));
    *(_BYTE *)(v2 + 220) = 0;
  }
  IppTraceGroupChangeAtFl(1u, v2, *(unsigned int *)(a1 + 16), 0);
  v3 = *(__int64 **)(a1 + 8);
  if ( v3 )
  {
    v4 = *v3;
    MulticastSessionStateComplete = 0;
    if ( *v3 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v6 = *(_QWORD *)(v4 + 16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 112), &LockHandle);
      while ( *(_DWORD *)(v6 + 120) )
      {
        ;
      }
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete((_QWORD *)v2, v4, *(_DWORD *)(a1 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v7 = (void (__fastcall *)(__int64, _QWORD, _QWORD))v3[2];
    if ( v7 )
    {
      v7(v3[1], MulticastSessionStateComplete, 0LL);
    }
    ExFreePoolWithTag(v3, 0);
  }
  IppDereferenceLocalMulticastAddress((_QWORD *)v2);
}
