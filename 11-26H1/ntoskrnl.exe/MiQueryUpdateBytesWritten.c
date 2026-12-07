/*
 * XREFs of MiQueryUpdateBytesWritten
 * Callers:
 *     MiGetWorkingSetInfo
 *     MiQueryMappedFileName
 *     MiQueryReturnResults
 *     MmQueryVirtualMemory
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiQueryUpdateBytesWritten(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax

  v2 = *(__int64 **)(a1 + 24);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 32) )
    {
      RtlWriteULong64ToUser(*(_QWORD **)(a1 + 24), a2);
    }
    else
    {
      *v2 = a2;
    }
  }
  return 0LL;
}
