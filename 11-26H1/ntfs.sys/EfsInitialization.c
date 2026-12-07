/*
 * XREFs of EfsInitialization
 * Callers:
 *     NtfsLoadAddOns
 * Callees:
 *     EfsInitAes
 *     EfsInitDes
 *     EfsInitFekProtection
 *     EfsInitFips
 *     EfsInitXtsAes
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     NtOfsRegisterCallBacks
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EfsInitialization()
{
  _DWORD *Pool2; // rbx
  int v1; // ecx
  int inited; // ebx
  NTSTATUS v3; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF
  HANDLE ThreadHandle; // [rsp+E0h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140096288, 0LL, 0LL);
  TlgRegisterAggregateProviderEx((char *)&dword_140096250, 0LL);
  stru_140096460.Owner = 0LL;
  stru_140096460.Count = 1;
  stru_140096460.Contention = 0;
  KeInitializeEvent(&stru_140096460.Event, SynchronizationEvent, 0);
  TlgRegisterAggregateProviderEx((char *)&dword_1400962F8, (__int64)EEL_EtwEventHandler);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_140097BC4 = 50000000;
  stru_140097FD8.Count = 1;
  stru_140097FD8.Owner = 0LL;
  stru_140097FD8.Contention = 0;
  KeInitializeEvent(&stru_140097FD8.Event, SynchronizationEvent, 0);
  stru_140098030.Count = 1;
  stru_140098030.Owner = 0LL;
  stru_140098030.Contention = 0;
  KeInitializeEvent(&stru_140098030.Event, SynchronizationEvent, 0);
  qword_140098010 = 0LL;
  dword_140098018 = 0;
  qword_140098020 = 0LL;
  dword_140098028 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'msfE');
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0
        && Pool2[3] )
      {
        byte_140097F25 = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0 )
      {
        v1 = Pool2[3];
        if ( (unsigned int)(v1 - 2) <= 0x1C )
        {
          dword_140097BC4 = 10000000 * v1;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_140097F24 = 0;
  dword_140097F28 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_140097D58.Count = 1;
  qword_140097D08 = (__int64)&qword_140097D00;
  qword_140097D00 = (__int64)&qword_140097D00;
  stru_140097D58.Owner = 0LL;
  qword_140097D50 = (__int64)&qword_140097D48;
  qword_140097D48 = (__int64)&qword_140097D48;
  stru_140097D58.Contention = 0;
  KeInitializeEvent(&stru_140097D58.Event, SynchronizationEvent, 0);
  stru_140097D10.Count = 1;
  stru_140097D10.Owner = 0LL;
  stru_140097D10.Contention = 0;
  KeInitializeEvent(&stru_140097D10.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 'nocE', 5u);
  ExInitializePagedLookasideList(&stru_140097C80, 0LL, 0LL, 0x200u, 0x40uLL, 'hcoE', 5u);
  ExInitializePagedLookasideList(&stru_140097DC0, 0LL, 0LL, 0x200u, 0x20uLL, 'msfE', 3u);
  ExInitializeNPagedLookasideList(&stru_140097E40, 0LL, 0LL, 0x200u, 0x80uLL, 'msfE', 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitAes(&qword_140097EC0, &dword_140097EC8, &NumberOfBytes);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitXtsAes(&qword_140097ED0, (UCHAR *)&dword_140097ED8);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitDes(&qword_140097F00, &dword_140097F08, &qword_140097F10, &dword_140097F18);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitFekProtection();
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &v7;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v3;
  if ( v3 < 0 )
  {
    if ( v3 != STATUS_OBJECT_NAME_COLLISION )
    {
      goto LABEL_24;
    }
    inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
  }
  inited = EfsRpcInit();
  if ( inited >= 0 )
  {
    ThreadHandle = 0LL;
    if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, EfspCheckEfsPolicy, 0LL) >= 0 )
    {
      ZwClose(ThreadHandle);
    }
    byte_140097F24 = 1;
  }
  else
  {
LABEL_24:
    EfsRpcUnInit();
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( qword_140097EC0 )
    {
      BCryptCloseAlgorithmProvider(qword_140097EC0, 0);
    }
    if ( qword_140097ED0 )
    {
      BCryptCloseAlgorithmProvider(qword_140097ED0, 0);
    }
    if ( qword_140097F00 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F00, 0);
    }
    if ( qword_140097F10 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F10, 0);
    }
    if ( FileHandle )
    {
      NtClose(FileHandle);
    }
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_140097C80);
    ExDeletePagedLookasideList(&stru_140097DC0);
    ExDeleteNPagedLookasideList(&stru_140097E40);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  return (unsigned int)inited;
}
