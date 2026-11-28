/*
 * XREFs of EfsInitialization @ 0x1C012C2D8
 * Callers:
 *     NtfsLoadAddOns @ 0x1C012C2D0 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitAes @ 0x1C0025118 (EfsInitAes.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C012C724 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C012C774 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C012C890 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C012C960 (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C012E70C (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall EfsInitialization(__int64 a1, ETWENABLECALLBACK *a2, void *a3)
{
  unsigned __int64 v3; // rbp
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS Event; // eax
  int v8; // ecx
  _BYTE v9[128]; // [rsp+100h] [rbp+100h] BYREF

  v3 = (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, a2, a3);
  memset(&EfsData, 0, 0x440uLL);
  byte_1C0075711 = 0;
  Object = 0LL;
  qword_1C0075740 = 0LL;
  qword_1C0075738 = 0LL;
  dword_1C0075404 = 50000000;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  qword_1C0075800 = 0LL;
  dword_1C0075808 = 0;
  qword_1C0075810 = 0LL;
  dword_1C0075818 = 0;
  RtlInitUnicodeString(
    (PUNICODE_STRING)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 64),
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 64;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  if ( ZwOpenKey(
         (PHANDLE)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL),
         0x20019u,
         (POBJECT_ATTRIBUTES)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 16)) >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v3 + 64), L"MaximumBlob");
      if ( ZwQueryValueKey(
             *(HANDLE *)v3,
             (PUNICODE_STRING)(v3 + 64),
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             (PULONG)(v3 + 8)) >= 0
        && PoolWithTag[3] )
      {
        byte_1C0075711 = 1;
      }
      RtlInitUnicodeString((PUNICODE_STRING)(v3 + 64), L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(
             *(HANDLE *)v3,
             (PUNICODE_STRING)(v3 + 64),
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             (PULONG)(v3 + 8)) >= 0 )
      {
        v8 = PoolWithTag[3];
        if ( (unsigned int)(v8 - 2) <= 0x1C )
          dword_1C0075404 = 10000000 * v8;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(*(HANDLE *)v3);
  }
  EfsData = 71306756;
  byte_1C0075710 = 0;
  qword_1C0075714 = 0LL;
  RtlInitUnicodeString(&DestinationString, AttrName);
  stru_1C0075598.Count = 1;
  qword_1C0075548 = (__int64)&qword_1C0075540;
  qword_1C0075540 = (__int64)&qword_1C0075540;
  stru_1C0075598.Owner = 0LL;
  qword_1C0075590 = (__int64)&qword_1C0075588;
  qword_1C0075588 = (__int64)&qword_1C0075588;
  stru_1C0075598.Contention = 0;
  KeInitializeEvent(&stru_1C0075598.Event, SynchronizationEvent, 0);
  stru_1C0075550.Count = 1;
  stru_1C0075550.Owner = 0LL;
  stru_1C0075550.Contention = 0;
  KeInitializeEvent(&stru_1C0075550.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C00754C0, 0LL, 0LL, 0x200u, 0x38uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C0075600, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C0075680, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_35;
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 80), L"\\Device\\KsecDD");
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 80;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, (POBJECT_ATTRIBUTES)(v3 + 16), (PIO_STATUS_BLOCK)(v3 + 112), 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_35;
  inited = EfsInitAes(&hAlgorithm, &dword_1C0075708, &cbKeyObject);
  if ( inited < 0 )
    goto LABEL_35;
  EfsInitFips();
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 96), L"\\EFSInitEvent");
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 96;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  Event = ZwCreateEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16), NotificationEvent, 0);
  inited = Event;
  if ( Event < 0 )
  {
    if ( Event == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16));
    if ( inited < 0 )
      goto LABEL_35;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_35:
    if ( g_RpcBindingHandle && !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C00754C0);
    ExDeletePagedLookasideList(&stru_1C0075600);
    ExDeleteNPagedLookasideList(&stru_1C0075680);
    memset(&EfsData, 0, 0x440uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C0075710 = 1;
  }
  return (unsigned int)inited;
}
