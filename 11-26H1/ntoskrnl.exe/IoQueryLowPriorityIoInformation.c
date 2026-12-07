/*
 * XREFs of IoQueryLowPriorityIoInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall IoQueryLowPriorityIoInformation(__int64 a1, volatile void *a2, unsigned int a3, _DWORD *a4, char a5)
{
  __int64 result; // rax
  _DWORD Source[10]; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  if ( a3 >= 0x28 )
  {
    Source[0] = IoLowPriorityReadOperationCount;
    Source[1] = IoLowPriorityWriteOperationCount;
    Source[2] = IoKernelIssuedIoBoostedCount;
    Source[3] = IoPagingReadLowPriorityCount;
    Source[4] = IoPagingReadLowPriorityBumpedCount;
    Source[5] = IoPagingWriteLowPriorityCount;
    Source[6] = IoPagingWriteLowPriorityBumpedCount;
    Source[7] = IoBoostedThreadedIrpCount;
    Source[8] = IoBoostedPagingIrpCount;
    Source[9] = IoBlanketBoostCount;
    if ( a5 )
    {
      RtlCopyToUser(a2, Source, 0x28uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a2, Source, 0x28uLL);
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 40;
  return result;
}
