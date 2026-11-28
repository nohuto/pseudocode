/*
 * XREFs of WfpAleOnProxyHandleChanged @ 0x140175C64
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleOnProxyHandleChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  PDEVICE_OBJECT *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleOnProxyHandleChanged");
  NetioNrtDereferenceRecord(*(_QWORD *)(a1 + 728), v4, v5);
  NetioNrtReferenceRecord(a2);
  *(_QWORD *)(a1 + 728) = a2;
  AleReleaseEndpointLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800000u);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_qq(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x20u,
                               (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
                               a2,
                               a1);
  }
  return result;
}
