/*
 * XREFs of IppStartBatching
 * Callers:
 *     IPsecInitializeBatchingIfNeeded
 *     NlStartup
 * Callees:
 *     IppRegQueryDwordValue
 *     IppStopBatching
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int OpaquePerProcessorContext; // ebx
  ULONG MaximumProcessorCount; // ebx
  PVOID Pool2; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  if ( IppBatchPerProcState )
  {
    return 0;
  }
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"IpMaxBatchSize",
         &v8) >= 0 )
  {
    a1 = v8;
  }
  else
  {
    v8 = a1;
  }
  if ( !a1 )
  {
    return 0;
  }
  else
  {
    if ( a1 >= 0x40 )
    {
      v8 = 64;
    }
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount, 'abPI');
    if ( Pool2 )
    {
      OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                    (__int64)Pool2,
                                    96LL,
                                    1633833033LL,
                                    MaximumProcessorCount,
                                    (__int64)IppInitializePerProcBatchState,
                                    0LL,
                                    (__int64)&v8);
      if ( OpaquePerProcessorContext >= 0 )
      {
        IppMaxBatchSize = v8;
        IppBatchPerProcState = Pool2;
        return (unsigned int)OpaquePerProcessorContext;
      }
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v6,
          L"batch per proc state (IPNG)");
      }
    }
    else
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"batch proc state (IPNG)");
      }
      OpaquePerProcessorContext = -1073741670;
    }
    IppStopBatching(Pool2);
  }
  return (unsigned int)OpaquePerProcessorContext;
}
