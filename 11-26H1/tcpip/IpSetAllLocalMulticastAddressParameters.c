/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x14018E130
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddress @ 0x140020C84 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindInterfaceForThread @ 0x140088C10 (IppFindInterfaceForThread.c)
 *     IppFindMulticastAddressOnInterface @ 0x14018E960 (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 *a1)
{
  __int64 v1; // rax
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v6; // rdi
  unsigned int **InterfaceForThread; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // ebx
  _QWORD *MulticastAddressOnInterface; // rax
  _QWORD *v13; // rdi
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  _BYTE Event[32]; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+90h] [rbp+28h] BYREF

  v1 = *a1;
  v16 = 0LL;
  memset(Event, 0, sizeof(Event));
  v3 = *((_DWORD *)a1 + 12) == 4;
  v4 = *(_QWORD *)(v1 + 32);
  v14 = 0LL;
  if ( v3 )
    return 3221225474LL;
  v6 = a1[2];
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, (_QWORD *)v6);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  v14 = 1uLL;
  v8 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v14, 1);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = Event;
    v8[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v10 = *((_DWORD *)a1 + 12);
    if ( v10 == 1 )
    {
      v11 = IppFindOrCreateLocalMulticastAddress((char *)(v6 + 8), (__int64)InterfaceForThread, (__int64)v8, &v16);
      if ( v11 == 259 )
      {
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v11 = *(_DWORD *)&Event[24];
      }
    }
    else
    {
      v11 = 0;
      if ( v10 == 3 )
      {
        MulticastAddressOnInterface = (_QWORD *)IppFindMulticastAddressOnInterface(InterfaceForThread, v6 + 8);
        v13 = MulticastAddressOnInterface;
        if ( MulticastAddressOnInterface )
        {
          IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
          IppDereferenceLocalMulticastAddress(v13);
        }
      }
    }
    IppDereferenceInterface(InterfaceForThread);
    return v11;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
