/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1C003F238
 * Callers:
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0059010 (UdpTlProviderCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C005DB88 (TcpCloseListener.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C01320C8 (UdpCloseEndpoint.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C0040F10 (AleNotifyEndpointDeactivate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  signed __int32 v4; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+60h] [rbp+18h]

  if ( (*(_DWORD *)(a3 + 32) & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 36LL));
  if ( a2 - 3 > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v6 = (volatile signed __int32 *)(a3 + 104);
    while ( 1 )
    {
      v4 = *v6;
      if ( (*v6 & 1) == 0 )
        break;
      if ( v4 == _InterlockedCompareExchange(v6, v4 & 0xFFFFFFFE, v4) )
      {
        if ( (v4 & 0xFFFFFFFC) == 0 && (v4 & 2) != 1 )
          (*(void (__fastcall **)(_QWORD))(a3 + 120))(*(_QWORD *)(a3 + 112));
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
