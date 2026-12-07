/*
 * XREFs of MmQueryMemoryListInformation
 * Callers:
 *     EtwpLogMemInfo
 *     ExpQuerySystemInformation
 *     PfpMemoryListQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpUpdateRepurposedByPrefetch
 *     PfpVolumePrefetchMetadata
 *     PfSnCheckActionsNeeded
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiModeCopyExceptionFilterEx
 *     MiPartitionObjectToPartition
 *     MiQueryMemoryListInformation
 *     PsDereferencePartition
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MmQueryMemoryListInformation(
        ULONG_PTR **BugCheckParameter2,
        volatile void *Destination,
        unsigned int a3,
        char a4,
        _DWORD *a5)
{
  ULONG_PTR *v9; // rax
  ULONG_PTR *v10; // rbx
  char v12[8]; // [rsp+20h] [rbp-108h] BYREF
  ULONG_PTR *v13; // [rsp+28h] [rbp-100h]
  _DWORD *v14; // [rsp+30h] [rbp-F8h]
  unsigned __int64 Source[22]; // [rsp+40h] [rbp-E8h] BYREF

  v14 = a5;
  memset_0(Source, 0, sizeof(Source));
  v12[0] = 0;
  *a5 = 0;
  if ( a3 < 0xB0 )
  {
    *a5 = 176;
    return 3221225476LL;
  }
  else
  {
    v9 = MiPartitionObjectToPartition(BugCheckParameter2, 0, v12);
    v10 = v9;
    v13 = v9;
    if ( v9 )
    {
      MiQueryMemoryListInformation(v9, Source);
      if ( a4 )
      {
        RtlCopyToUser(Destination, Source, 0xB0uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, Source, 0xB0uLL);
      }
      *a5 = 176;
      if ( v12[0] )
      {
        PsDereferencePartition(v10[32], 1867541837LL);
      }
      return 0LL;
    }
    else
    {
      return 3221226656LL;
    }
  }
}
