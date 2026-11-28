/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C0082530
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008472C (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0160FA8 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0161060 (WPP_SF_D_IPV6_D.c)
 */

void __fastcall IpFlcAddGroupComplete(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // r9
  __int64 *v4; // rdi
  __int64 v5; // rbp
  unsigned int MulticastSessionStateComplete; // r14d
  void (__fastcall *v7)(__int64, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  if ( *(int *)(a1 + 16) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 216));
    *(_BYTE *)(v2 + 220) = 0;
  }
  v3 = *(_DWORD **)(v2 + 8);
  if ( *(int **)(*(_QWORD *)v3 + 120LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27,
        (unsigned int)&WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids,
        v3[2],
        **(_QWORD **)(v2 + 16));
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      28,
      (unsigned int)&WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids,
      v3[2],
      **(_QWORD **)(v2 + 16));
  }
  v4 = *(__int64 **)(a1 + 8);
  if ( v4 )
  {
    v5 = *v4;
    MulticastSessionStateComplete = 0;
    if ( *v4 )
    {
      RtlAcquireWriteLock(*(_QWORD *)(v5 + 16) + 112LL, &LockHandle);
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v2, v5, *(unsigned int *)(a1 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v7 = (void (__fastcall *)(__int64, _QWORD, _QWORD))v4[2];
    if ( v7 )
      v7(v4[1], MulticastSessionStateComplete, 0LL);
    ExFreePoolWithTag(v4, 0);
  }
  IppDereferenceLocalMulticastAddress(v2);
}
