/*
 * XREFs of EfspCheckVolumeForRecoveryLog @ 0x140264260
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     EfspVolumeGetName @ 0x1400BB880 (EfspVolumeGetName.c)
 *     EfsTriggerServiceStart @ 0x1401F02A4 (EfsTriggerServiceStart.c)
 */

void __fastcall EfspCheckVolumeForRecoveryLog(PVOID StartContext)
{
  PVOID v1; // rdi
  WCHAR *Pool2; // rax
  NTSTATUS Name; // ebx
  void *v5; // rsi
  NTSTATUS v6; // eax
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp+67h] BYREF

  FileHandle = 0LL;
  v1 = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  Destination = 0LL;
  if ( !StartContext )
  {
    Name = -1073741811;
    goto LABEL_6;
  }
  v1 = StartContext;
  Pool2 = (WCHAR *)ExAllocatePool2(256LL, 1024LL, 1836279365LL);
  Destination.Buffer = Pool2;
  if ( !Pool2 )
  {
LABEL_3:
    Name = -1073741670;
    goto LABEL_4;
  }
  memset(Pool2, 0, 0x400uLL);
  Destination.MaximumLength = 1024;
  Name = EfspVolumeGetName(StartContext, (__int64)&Destination);
  if ( Name >= 0 )
  {
    Name = RtlAppendUnicodeToString(&Destination, L"\\System Volume Information");
    if ( Name >= 0 )
    {
      ObjectAttributes.ObjectName = &Destination;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Name = ZwOpenFile(&FileHandle, 0x100021u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
      if ( Name >= 0 )
      {
        v5 = (void *)ExAllocatePool2(256LL, 1120LL, 1836279365LL);
        if ( v5 )
        {
          RtlInitUnicodeString(&DestinationString, L"EFS*.LOG");
          v6 = ZwQueryDirectoryFile(
                 FileHandle,
                 0LL,
                 0LL,
                 0LL,
                 &IoStatusBlock,
                 v5,
                 0x460u,
                 FileBothDirectoryInformation,
                 1u,
                 &DestinationString,
                 1u);
          Name = v6;
          if ( v6 >= 0 )
            EfsTriggerServiceStart();
          ExFreePoolWithTag(v5, 0);
          goto LABEL_4;
        }
        goto LABEL_3;
      }
    }
  }
LABEL_4:
  if ( FileHandle )
    ZwClose(FileHandle);
LABEL_6:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( v1 )
    ObfDereferenceObject(v1);
  PsTerminateSystemThread(Name);
}
