/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x1C017BD80
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015B9E8 (IppCancelSetAllRouteParameters.c)
 *     Ipv6pValidateRouteKey @ 0x1C017C154 (Ipv6pValidateRouteKey.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // esi
  _BYTE *v3; // r15
  _LIST_ENTRY *v4; // rbp
  __int64 *v7; // r14
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+78h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_BYTE **)(a1 + 32);
  v4 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v7 = *(__int64 **)(*(_QWORD *)(a1 + 56) + 48LL);
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Ipv6pValidateRouteKey(v1) )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v1 + 40), (_QWORD *)(v1 + 48));
  v4 = (_LIST_ENTRY *)SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v7 = (__int64 *)*((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v7 )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_5:
  RtlAcquireWriteLock((__int64)(v7 + 47), &v14);
  RtlAcquireScalableWriteLockAtDpcLevel(*v7 + 192, &LockHandle);
  v8 = *(_DWORD *)(a1 + 52);
  if ( !v8 )
  {
    v2 = IppValidateSetAllRouteParameters(
           *(_DWORD *)(a1 + 48),
           (__int64)v7,
           v4,
           v1 + 4,
           *(_BYTE *)(v1 + 20),
           v1 + 22,
           *(_BYTE *)(v1 + 38),
           0,
           (__int64)v3,
           (IN6_ADDR *)(v1 + 56),
           0LL,
           (__int64 *)(a1 + 56));
    if ( v2 < 0 )
      goto LABEL_23;
    v12 = *(_QWORD *)(a1 + 56);
LABEL_22:
    IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v7, v12, v1 + 4, *(_BYTE *)(v1 + 20), v3);
    goto LABEL_23;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v2 = IppValidateSetAllRouteParameters(
           *(_DWORD *)(a1 + 48),
           (__int64)v7,
           v4,
           v1 + 4,
           *(_BYTE *)(v1 + 20),
           v1 + 22,
           *(_BYTE *)(v1 + 38),
           0,
           (__int64)v3,
           (IN6_ADDR *)(v1 + 56),
           0LL,
           (__int64 *)(a1 + 56));
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    goto LABEL_22;
  }
  if ( v10 == 1 )
    IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v7, *(_QWORD *)(a1 + 56), v1 + 4, *(_BYTE *)(v1 + 20));
  else
    v2 = -1073741811;
LABEL_23:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v14);
  if ( v4 )
    IppDereferenceSubInterface(v4);
  return (unsigned int)v2;
}
