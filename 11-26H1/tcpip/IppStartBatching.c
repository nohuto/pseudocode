/*
 * XREFs of IppStartBatching @ 0x140155FB8
 * Callers:
 *     IPsecInitializeBatchingIfNeeded @ 0x14019BFC4 (IPsecInitializeBatchingIfNeeded.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppStopBatching @ 0x140191F5C (IppStopBatching.c)
 *     IppRegQueryDwordValue @ 0x140265F10 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int v2; // ebx
  ULONG MaximumProcessorCount; // ebx
  void *Pool2; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  if ( IppBatchPerProcState )
    return 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"IpMaxBatchSize") >= 0 )
    a1 = v8;
  else
    v8 = a1;
  if ( !a1 )
  {
    return 0;
  }
  else
  {
    if ( a1 >= 0x40 )
      v8 = 64;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    Pool2 = (void *)ExAllocatePool2(64LL, 8 * MaximumProcessorCount, 1633833033LL);
    if ( Pool2 )
    {
      v2 = NetioAllocateOpaquePerProcessorContext(
             Pool2,
             96LL,
             1633833033LL,
             MaximumProcessorCount,
             IppInitializePerProcBatchState,
             0LL,
             &v8);
      if ( v2 >= 0 )
      {
        IppMaxBatchSize = v8;
        IppBatchPerProcState = Pool2;
        return (unsigned int)v2;
      }
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v6,
          L"batch per proc state (IPNG)");
    }
    else
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"batch proc state (IPNG)");
      v2 = -1073741670;
    }
    IppStopBatching(Pool2);
  }
  return (unsigned int)v2;
}
