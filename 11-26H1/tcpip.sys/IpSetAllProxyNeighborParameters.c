/*
 * XREFs of IpSetAllProxyNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateProxyNeighbor
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppFindProxyNeighbor
 *     IppValidatePrefix
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IpSetAllProxyNeighborParameters(__int64 a1)
{
  bool v1; // zf
  _BYTE *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int8 v6; // di
  _QWORD *v7; // r14
  unsigned int **InterfaceForThread; // rax
  __int64 *v9; // rsi
  unsigned int ProxyNeighbor; // ebx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 || *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  v3 = *(_BYTE **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v6 = v3 ? *v3 : 8 * v5;
  if ( v6 > (unsigned __int64)(8 * v5) )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD **)(a1 + 16);
  if ( !IppValidatePrefix((__int64)(v7 + 1), v6, v5)
    || (*(unsigned int (__fastcall **)(_QWORD *))(v4 + 176))(v7 + 1) != 1
    || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v4 + 28), v7 + 1) )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, v7);
  v9 = (__int64 *)InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    ProxyNeighbor = IppCreateProxyNeighbor(v9, (_BYTE *)v7 + 8, v6);
  }
  else if ( *(_DWORD *)(a1 + 48) == 3 )
  {
    v12 = IppFindProxyNeighbor(v9, (_BYTE *)v7 + 8, 1);
    if ( v12 )
    {
      v13 = *v12;
      if ( *(__int64 **)(*v12 + 8) != v12 || (v14 = (__int64 **)v12[1], *v14 != v12) )
      {
        __fastfail(3u);
      }
      *v14 = (__int64 *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      ExFreePoolWithTag(v12, 0);
      ProxyNeighbor = 0;
    }
    else
    {
      ProxyNeighbor = -1073741275;
    }
  }
  else
  {
    ProxyNeighbor = -1073741811;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v9);
  return ProxyNeighbor;
}
