/*
 * XREFs of MiQueryReturnResults
 * Callers:
 *     MiQueryAddressSpan
 *     MiQueryBasicInfo
 *     MiQueryImageExtensionInformation
 *     MiQueryImageInfo
 *     MiQueryMemoryRegionInfo
 *     MiQuerySecureBasicInfo
 *     MmQueryVirtualMemory
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MiQueryDetach
 *     MiQueryUpdateBytesWritten
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiQueryReturnResults(__int64 a1)
{
  __int64 v2; // rdi
  volatile void *v3; // rdx
  volatile void *v4; // rcx
  size_t v5; // r8

  MiQueryDetach(a1);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v3 = *(volatile void **)(a1 + 64);
    v4 = *(volatile void **)(a1 + 8);
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_BYTE *)(a1 + 32) )
    {
      RtlCopyToUser(v4, v3, v5);
    }
    else
    {
      RtlCopyVolatileMemory(v4, v3, v5);
    }
  }
  MiQueryUpdateBytesWritten(a1, v2);
  return 0LL;
}
