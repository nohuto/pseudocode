/*
 * XREFs of IoCreateFileEx
 * Callers:
 *     DifIoCreateFileExWrapper
 *     IoCreateFileSpecifyDeviceObjectHint
 *     MiOpenHotPatchFile
 *     NtCreateUserProcess
 * Callees:
 *     IopCreateFile
 */

NTSTATUS __stdcall IoCreateFileEx(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG Disposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength,
        CREATE_FILE_TYPE CreateFileType,
        PVOID InternalParameters,
        ULONG Options,
        PIO_DRIVER_CREATE_CONTEXT DriverContext)
{
  int v18; // r10d
  struct _ECP_LIST *BugCheckParameter4; // rdx
  unsigned int Flags; // ecx
  char v21; // r8
  int v22; // ecx
  struct _LIST_ENTRY *Flink; // rax
  int v24; // eax
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-58h]

  v18 = (Options & 0x800) != 0 ? 2 : 0;
  if ( !DriverContext )
  {
    v24 = (Options & 0x800) != 0 ? 2 : 0;
LABEL_17:
    LODWORD(NumberOfBytes) = EaLength;
    return IopCreateFile(
             FileHandle,
             DesiredAccess,
             ObjectAttributes,
             (unsigned int *)IoStatusBlock,
             (__int64)AllocationSize,
             FileAttributes,
             ShareAccess,
             Disposition,
             CreateOptions,
             EaBuffer,
             NumberOfBytes,
             CreateFileType,
             InternalParameters,
             Options | 0x100,
             v24,
             (unsigned __int16 *)DriverContext);
  }
  if ( DriverContext->DeviceObjectHint )
  {
    v18 = 3;
    if ( (Options & 0x800) == 0 )
    {
      v18 = 1;
    }
  }
  BugCheckParameter4 = DriverContext->ExtraCreateParameter;
  if ( !BugCheckParameter4 )
  {
LABEL_12:
    v24 = v18 | 4;
    if ( !DriverContext->TxnParameters )
    {
      v24 = v18;
    }
    if ( DriverContext->Size >= 0x28u && *(_QWORD *)&DriverContext[1].Size != 1LL )
    {
      v24 |= 0x40u;
    }
    goto LABEL_17;
  }
  Flags = BugCheckParameter4->Flags;
  if ( (Flags & 9) == 0 )
  {
    v21 = 1;
    v22 = Flags | 1;
LABEL_8:
    Flink = BugCheckParameter4->EcpList.Flink;
    BugCheckParameter4->Flags = v22;
    if ( Flink == &BugCheckParameter4->EcpList )
    {
      KeBugCheckEx(0x10Cu, 0x15uLL, 0LL, 0LL, (ULONG_PTR)BugCheckParameter4);
    }
    do
    {
      if ( v21 )
      {
        LODWORD(Flink[2].Blink) |= 1u;
      }
      Flink = Flink->Flink;
    }
    while ( Flink != &BugCheckParameter4->EcpList );
    goto LABEL_12;
  }
  if ( (BugCheckParameter4->Flags & 0x3F0) != 0x3F0 )
  {
    v21 = 0;
    v22 = Flags + 16;
    goto LABEL_8;
  }
  return STATUS_IMPLEMENTATION_LIMIT;
}
