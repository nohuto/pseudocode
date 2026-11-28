/*
 * XREFs of IpSetAllProxyNeighborParameters @ 0x140194860
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppFindProxyNeighbor @ 0x14008B49C (IppFindProxyNeighbor.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppValidatePrefix @ 0x14009919C (IppValidatePrefix.c)
 *     IppCreateProxyNeighbor @ 0x1401949F0 (IppCreateProxyNeighbor.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  __int64 **v9; // rsi
  __int64 v11; // r8
  unsigned int ProxyNeighbor; // ebx
  __int64 **v13; // rax
  __int64 *v14; // rcx
  __int64 ***v15; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 || *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v3 = *(_BYTE **)(a1 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v6 = v3 ? *v3 : 8 * v5;
  if ( v6 > (unsigned __int64)(8 * v5) )
    return 3221225485LL;
  v7 = *(_QWORD **)(a1 + 16);
  if ( !IppValidatePrefix((__int64)(v7 + 1), v6, v5)
    || (*(unsigned int (__fastcall **)(_QWORD *))(v4 + 176))(v7 + 1) != 1
    || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v4 + 28), (__int64)(v7 + 1)) )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, v7);
  v9 = (__int64 **)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    LOBYTE(v11) = v6;
    ProxyNeighbor = IppCreateProxyNeighbor(v9, v7 + 1, v11);
  }
  else if ( *(_DWORD *)(a1 + 48) == 3 )
  {
    v13 = IppFindProxyNeighbor(v9, v7 + 1, 1);
    if ( v13 )
    {
      v14 = *v13;
      if ( (__int64 **)(*v13)[1] != v13 || (v15 = (__int64 ***)v13[1], *v15 != v13) )
        __fastfail(3u);
      *v15 = (__int64 **)v14;
      v14[1] = (__int64)v15;
      ExFreePoolWithTag(v13, 0);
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
