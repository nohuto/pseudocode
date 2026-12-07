/*
 * XREFs of DpSpbResourceIoControl
 * Callers:
 *     <none>
 * Callees:
 *     DpiValidateSpbResource
 */

__int64 __fastcall DpSpbResourceIoControl(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        ULONG a4,
        PVOID InputBuffer,
        ULONG OutputBufferLength,
        PVOID OutputBuffer,
        PLARGE_INTEGER Timeout,
        _IO_STATUS_BLOCK *IoStatusBlock)
{
  __int64 result; // rax
  PLARGE_INTEGER Count; // rdx
  _EX_RUNDOWN_REF *v13; // rdi
  NTSTATUS Status; // ebx
  NTSTATUS v15; // eax
  _EX_RUNDOWN_REF *v16; // [rsp+50h] [rbp-58h] BYREF

  v16 = 0LL;
  if ( !InputBuffer && a4 )
  {
    WdLogSingleEntry1(3LL, a4);
    WdLogGlobalForLineNumber = 1272;
    return 3221225485LL;
  }
  if ( !OutputBuffer && OutputBufferLength )
  {
    WdLogSingleEntry1(3LL, OutputBufferLength);
    WdLogGlobalForLineNumber = 1286;
    return 3221225485LL;
  }
  if ( !IoStatusBlock )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 3221225716LL;
    WdLogGlobalForLineNumber = 1299;
    return result;
  }
  result = DpiValidateSpbResource(a1, a2, (__int64)&DpSpbResourceIoControl, 0, (__int64 *)&v16);
  if ( (int)result >= 0 )
  {
    Count = Timeout;
    v13 = v16;
    if ( !Timeout )
    {
      Count = (PLARGE_INTEGER)v16[7].Count;
    }
    Status = ZwDeviceIoControlFile(
               v16[5].Ptr,
               Count,
               0LL,
               0LL,
               IoStatusBlock,
               a3,
               InputBuffer,
               a4,
               OutputBuffer,
               OutputBufferLength);
    if ( Status == STATUS_PENDING )
    {
      if ( Timeout )
      {
LABEL_20:
        ExReleaseRundownProtection(v13 + 3);
        return (unsigned int)Status;
      }
      v15 = KeWaitForSingleObject(v13[8].Ptr, Executive, 0, 0, 0LL);
      Status = v15;
      if ( v15 )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 1370;
        goto LABEL_20;
      }
      Status = IoStatusBlock->Status;
    }
    if ( Status < 0 )
    {
      WdLogSingleEntry1(2LL, Status);
      WdLogGlobalForLineNumber = 1387;
    }
    goto LABEL_20;
  }
  return result;
}
