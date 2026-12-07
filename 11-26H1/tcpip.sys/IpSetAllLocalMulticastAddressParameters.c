/*
 * XREFs of IpSetAllLocalMulticastAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalMulticastAddress
 *     IppFindInterfaceForThread
 *     IppFindMulticastAddressOnInterface
 *     IppFindOrCreateLocalMulticastAddress
 *     McTemplateK0z_EtwWriteTransfer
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
  PVOID *MulticastAddressOnInterface; // rax
  PVOID *v13; // rdi
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-38h] BYREF
  _BYTE Event[32]; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+90h] [rbp+28h] BYREF

  v1 = *a1;
  v16 = 0LL;
  memset(Event, 0, sizeof(Event));
  v3 = *((_DWORD *)a1 + 12) == 4;
  v4 = *(_QWORD *)(v1 + 32);
  ExtendedParameters = 0LL;
  if ( v3 )
  {
    return 3221225474LL;
  }
  v6 = a1[2];
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1u, (_QWORD *)v6);
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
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
        MulticastAddressOnInterface = IppFindMulticastAddressOnInterface((__int64)InterfaceForThread, (char *)(v6 + 8));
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
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"set session info context (IPNG)");
    }
    return 3221225626LL;
  }
}
