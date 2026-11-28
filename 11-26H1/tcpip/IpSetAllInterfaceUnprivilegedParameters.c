/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x140188D00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 result; // rax
  bool v3; // zf
  __int64 v4; // rcx
  unsigned int **InterfaceForThread; // rax
  unsigned int **v6; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v3 = *(_DWORD *)(a1 + 48) == 5;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v3 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, *(_QWORD **)(a1 + 16));
  v6 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    IppDereferenceInterface(InterfaceForThread);
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 56) = InterfaceForThread;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(InterfaceForThread + 47), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 5 && (*((_BYTE *)v6 + 393) & 8) != 0 )
    IppStartRouterDiscovery((__int64)v6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v6);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
