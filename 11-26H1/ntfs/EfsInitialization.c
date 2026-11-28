/*
 * XREFs of EfsInitialization @ 0x140117ED0
 * Callers:
 *     NtfsLoadAddOns @ 0x1400E11E0 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitFekProtection @ 0x140058660 (EfsInitFekProtection.c)
 *     EfsInitAes @ 0x140058C88 (EfsInitAes.c)
 *     EfsInitDes @ 0x140058DEC (EfsInitDes.c)
 *     EfsInitXtsAes @ 0x140058FD0 (EfsInitXtsAes.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsRegisterCallBacks @ 0x1400E0ECC (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1400FAC90 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     EfsInitFips @ 0x140117D8C (EfsInitFips.c)
 *     EfsRpcInit @ 0x14011C538 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x14011C6D4 (EfsRpcUnInit.c)
 *     TlgRegisterAggregateProviderEx @ 0x14011F744 (TlgRegisterAggregateProviderEx.c)
 */

__int64 EfsInitialization()
{
  _DWORD *Pool2; // rbx
  int v1; // ecx
  int inited; // ebx
  NTSTATUS v3; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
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
  TlgRegisterAggregateProviderEx(&dword_140096250);
  stru_140096460.Owner = 0LL;
  stru_140096460.Count = 1;
  stru_140096460.Contention = 0;
  KeInitializeEvent(&stru_140096460.Event, SynchronizationEvent, 0);
  TlgRegisterAggregateProviderEx(&dword_1400962F8);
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
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 1024LL, 1836279365LL);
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
          dword_140097BC4 = 10000000 * v1;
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
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_140097C80, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_140097DC0, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_140097E40, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_24;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_24;
  inited = EfsInitAes(&qword_140097EC0, &dword_140097EC8, &dword_140097ECC);
  if ( inited < 0 )
    goto LABEL_24;
  inited = EfsInitXtsAes(&qword_140097ED0, (UCHAR *)&dword_140097ED8);
  if ( inited < 0 )
    goto LABEL_24;
  inited = EfsInitDes(&qword_140097F00, &dword_140097F08, &qword_140097F10, &dword_140097F18);
  if ( inited < 0 )
    goto LABEL_24;
  inited = EfsInitFekProtection();
  if ( inited < 0 )
    goto LABEL_24;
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
    if ( v3 != -1073741771 )
      goto LABEL_24;
    inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
      goto LABEL_24;
  }
  inited = EfsRpcInit();
  if ( inited >= 0 )
  {
    ThreadHandle = 0LL;
    if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, EfspCheckEfsPolicy, 0LL) >= 0 )
      ZwClose(ThreadHandle);
    byte_140097F24 = 1;
  }
  else
  {
LABEL_24:
    EfsRpcUnInit();
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( qword_140097EC0 )
      BCryptCloseAlgorithmProvider(qword_140097EC0, 0);
    if ( qword_140097ED0 )
      BCryptCloseAlgorithmProvider(qword_140097ED0, 0);
    if ( qword_140097F00 )
      BCryptCloseAlgorithmProvider(qword_140097F00, 0);
    if ( qword_140097F10 )
      BCryptCloseAlgorithmProvider(qword_140097F10, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_140097C80);
    ExDeletePagedLookasideList(&stru_140097DC0);
    ExDeleteNPagedLookasideList(&stru_140097E40);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  return (unsigned int)inited;
}
