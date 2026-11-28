/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C015FC90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0084498 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C016037C (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int LocalMulticastAddress; // edi
  volatile signed __int32 *InterfaceByLuid; // rsi
  _QWORD *PoolWithTagPriority; // rax
  int v7; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-10h]
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  LocalMulticastAddress = 0;
  InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), v1);
  if ( !InterfaceByLuid )
    return 3221226021LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v10 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  *PoolWithTagPriority = 0LL;
  PoolWithTagPriority[1] = &Event;
  PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(
                              (__int64)(v1 + 1),
                              (__int64)InterfaceByLuid,
                              (__int64)PoolWithTagPriority,
                              (__int64)&v11);
    if ( LocalMulticastAddress == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      LocalMulticastAddress = v10;
    }
  }
  else if ( v7 == 3 )
  {
    MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceByLuid, v1 + 1);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
  }
  IppDereferenceInterface((PVOID)InterfaceByLuid);
  return LocalMulticastAddress;
}
