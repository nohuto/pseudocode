/*
 * XREFs of NtCreateMailslotFile
 * Callers:
 *     DifNtCreateMailslotFileWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IopCreateFile
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

NTSTATUS NtCreateMailslotFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CreateOptions,
        ULONG MailslotQuota,
        ULONG MaximumMessageSize,
        PLARGE_INTEGER ReadTimeout)
{
  struct _KTHREAD *CurrentThread; // rax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-88h]
  char PreviousMode; // [rsp+80h] [rbp-58h]
  __int128 v16; // [rsp+88h] [rbp-50h] BYREF
  __int64 v17; // [rsp+98h] [rbp-40h]

  v16 = 0LL;
  v17 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( ReadTimeout )
  {
    PreviousMode = CurrentThread->PreviousMode;
    LOBYTE(v17) = 1;
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)ReadTimeout & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *((_QWORD *)&v16 + 1) = RtlReadULong64FromUser((__int64)ReadTimeout);
    }
    else
    {
      RtlCopyVolatileMemory((char *)&v16 + 8, ReadTimeout, 8uLL);
    }
  }
  LODWORD(v16) = MailslotQuota;
  DWORD1(v16) = MaximumMessageSize;
  LODWORD(NumberOfBytes) = 0;
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (volatile void *)ObjectAttributes,
           (unsigned int *)IoStatusBlock,
           0LL,
           0,
           3,
           2u,
           CreateOptions,
           0LL,
           NumberOfBytes,
           2,
           &v16,
           0,
           0,
           0LL);
}
