/*
 * XREFs of IpFlcAddGroupComplete @ 0x140021A80
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppTraceGroupChangeAtFl @ 0x140021B64 (IppTraceGroupChangeAtFl.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpFlcAddGroupComplete(int *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rdi
  _QWORD *v5; // rbp
  unsigned int MulticastSessionStateComplete; // r14d
  __int64 v7; // r14
  void (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = (__int64 *)a1;
  v2 = *(_QWORD *)a1;
  if ( a1[4] >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 216));
    *(_BYTE *)(v2 + 220) = 0;
  }
  v3 = (unsigned int)a1[4];
  LOBYTE(a1) = 1;
  IppTraceGroupChangeAtFl(a1, v2, v3, 0LL);
  v4 = (_QWORD *)v1[1];
  if ( v4 )
  {
    v5 = (_QWORD *)*v4;
    MulticastSessionStateComplete = 0;
    if ( *v4 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v7 = v5[2];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 112), &LockHandle);
      while ( *(_DWORD *)(v7 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete((_QWORD *)v2, v5, *((_DWORD *)v1 + 4));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))v4[2];
    if ( v8 )
      v8(v4[1], MulticastSessionStateComplete, 0LL);
    ExFreePoolWithTag(v4, 0);
  }
  return IppDereferenceLocalMulticastAddress((_QWORD *)v2);
}
