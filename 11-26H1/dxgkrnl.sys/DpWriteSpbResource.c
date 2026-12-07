/*
 * XREFs of DpWriteSpbResource
 * Callers:
 *     <none>
 * Callees:
 *     DpiValidateSpbResource
 */

__int64 __fastcall DpWriteSpbResource(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        void *a4,
        PLARGE_INTEGER ByteOffset,
        PLARGE_INTEGER Timeout,
        PIO_STATUS_BLOCK a7)
{
  __int64 result; // rax
  _IO_STATUS_BLOCK *IoStatusBlock; // rsi
  PLARGE_INTEGER v11; // rdx
  _EX_RUNDOWN_REF *v12; // rdi
  PLARGE_INTEGER v13; // rbp
  NTSTATUS Status; // ebx
  NTSTATUS v15; // eax
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  if ( !a4 && a3 )
  {
    WdLogSingleEntry1(3LL, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1069;
    return result;
  }
  IoStatusBlock = a7;
  if ( !a7 )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 3221225716LL;
    WdLogGlobalForLineNumber = 1082;
    return result;
  }
  result = DpiValidateSpbResource(a1, a2, (__int64)&DpWriteSpbResource, 0, &v16);
  if ( (int)result >= 0 )
  {
    v11 = Timeout;
    v12 = (_EX_RUNDOWN_REF *)v16;
    v13 = Timeout;
    if ( !Timeout )
    {
      v11 = *(PLARGE_INTEGER *)(v16 + 56);
    }
    Status = ZwWriteFile(*(HANDLE *)(v16 + 40), v11, 0LL, 0LL, IoStatusBlock, a4, a3, ByteOffset, 0LL);
    if ( Status == STATUS_PENDING )
    {
      if ( v13 )
      {
LABEL_16:
        ExReleaseRundownProtection(v12 + 3);
        return (unsigned int)Status;
      }
      v15 = KeWaitForSingleObject(v12[8].Ptr, Executive, 0, 0, 0LL);
      Status = v15;
      if ( v15 )
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 1151;
        goto LABEL_16;
      }
      Status = IoStatusBlock->Status;
    }
    if ( Status < 0 )
    {
      WdLogSingleEntry1(2LL, Status);
      WdLogGlobalForLineNumber = 1168;
    }
    goto LABEL_16;
  }
  return result;
}
