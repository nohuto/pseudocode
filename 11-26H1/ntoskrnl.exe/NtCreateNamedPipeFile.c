/*
 * XREFs of NtCreateNamedPipeFile
 * Callers:
 *     DifNtCreateNamedPipeFileWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IopCreateFile
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

NTSTATUS NtCreateNamedPipeFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        ULONG NamedPipeType,
        ULONG ReadMode,
        ULONG CompletionMode,
        ULONG MaximumInstances,
        ULONG InboundQuota,
        ULONG OutboundQuota,
        PLARGE_INTEGER DefaultTimeout)
{
  struct _KTHREAD *CurrentThread; // rax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-98h]
  char PreviousMode; // [rsp+80h] [rbp-68h]
  __int128 v22; // [rsp+88h] [rbp-60h] BYREF
  __int128 v23; // [rsp+98h] [rbp-50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-40h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( DefaultTimeout )
  {
    PreviousMode = CurrentThread->PreviousMode;
    LOBYTE(v24) = 1;
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)DefaultTimeout & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *((_QWORD *)&v23 + 1) = RtlReadULong64FromUser((__int64)DefaultTimeout);
    }
    else
    {
      RtlCopyVolatileMemory((char *)&v23 + 8, DefaultTimeout, 8uLL);
    }
  }
  LODWORD(v22) = NamedPipeType;
  DWORD1(v22) = ReadMode;
  DWORD2(v22) = CompletionMode;
  HIDWORD(v22) = MaximumInstances;
  LODWORD(v23) = InboundQuota;
  DWORD1(v23) = OutboundQuota;
  LODWORD(NumberOfBytes) = 0;
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (volatile void *)ObjectAttributes,
           (unsigned int *)IoStatusBlock,
           0LL,
           0,
           ShareAccess,
           CreateDisposition,
           CreateOptions,
           0LL,
           NumberOfBytes,
           1,
           &v22,
           0,
           0,
           0LL);
}
