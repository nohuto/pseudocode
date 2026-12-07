/*
 * XREFs of IopUnloadDriver
 * Callers:
 *     NtUnloadDriver
 *     PipUnloadEarlyLaunchDrivers
 *     PnpUnloadAttachedDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     EtwTiLogDriverObjectUnLoad
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     HalSystemVectorDispatchEntry
 *     IopCheckUnloadDriver
 *     IopCleanupNotifications
 *     IopGetDriverNameFromKeyNode
 *     IopOpenRegistryKey
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpDiagnosticTraceDriverFullInfo
 *     PnpDiagnosticTraceObject
 *     PnpIsLegacyDriver
 *     ProbeForRead
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 *     ZwUnloadDriver
 */

__int64 __fastcall IopUnloadDriver(UNICODE_STRING *a1, char a2)
{
  KPROCESSOR_MODE PreviousMode; // dl
  int ULongFromUser; // eax
  unsigned __int16 v7; // bx
  wchar_t *ULong64FromUser; // rax
  PVOID Pool2; // rdi
  int DriverNameFromKeyNode; // ebx
  PVOID v11; // rcx
  unsigned __int16 MinorImageVersion; // si
  char v13; // r12
  unsigned __int16 *v14; // rdi
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  struct _KTHREAD *CurrentThread; // rcx
  _EJOB *v20; // rax
  _EJOB *v21; // rbx
  PVOID v22[2]; // [rsp+40h] [rbp-F8h] BYREF
  UNICODE_STRING v23; // [rsp+50h] [rbp-E8h] BYREF
  HANDLE v24[2]; // [rsp+60h] [rbp-D8h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+70h] [rbp-C8h] BYREF
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID Object; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v28[48]; // [rsp+90h] [rbp-A8h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+C0h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int16 *v31; // [rsp+F8h] [rbp-40h]
  char v32; // [rsp+150h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+158h] [rbp+20h] BYREF

  DriverServiceName = 0LL;
  memset(v28, 0, 44);
  Handle = 0LL;
  *(_OWORD *)v22 = 0LL;
  v24[0] = 0LL;
  v32 = 0;
  *(_QWORD *)&v23.Length = 0x20000LL;
  v23.Buffer = (wchar_t *)&word_140B9AE10;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode || a2 )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DriverUnload_Start, &a1->Length);
    v22[1] = 0LL;
    LODWORD(v22[0]) = 0;
    if ( PsIsCurrentThreadInServerSilo() )
    {
      DbgPrint("Server Silo attempting to unload driver %wZ\n", a1);
      return 3221225569LL;
    }
    LOBYTE(MinorImageVersion) = 0;
    v13 = 0;
    DriverNameFromKeyNode = IopOpenRegistryKey(&Handle, 0LL, a1, 0x20019u, 0);
    if ( DriverNameFromKeyNode >= 0 )
    {
      DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, (PUNICODE_STRING)v22);
      ObCloseHandle(Handle, 0);
      if ( DriverNameFromKeyNode >= 0 )
      {
        *(_DWORD *)v28 = 48;
        *(_QWORD *)&v28[8] = 0LL;
        *(_DWORD *)&v28[24] = 576;
        *(_QWORD *)&v28[16] = v22;
        *(_OWORD *)&v28[32] = 0LL;
        DriverNameFromKeyNode = ObOpenObjectByName(v28, (__int64)IoDriverObjectType, 0, 0LL, 1, 0LL, v24);
        if ( DriverNameFromKeyNode >= 0 )
        {
          Object = 0LL;
          DriverNameFromKeyNode = ObReferenceObjectByHandle(v24[0], 0, IoDriverObjectType, 0, &Object, 0LL);
          ObCloseHandle(v24[0], 0);
          if ( DriverNameFromKeyNode >= 0 )
          {
            v14 = (unsigned __int16 *)Object;
            MinorImageVersion = RtlImageNtHeader(*((PVOID *)Object + 3))->OptionalHeader.MinorImageVersion;
            if ( !*((_QWORD *)v14 + 13) || !*((_QWORD *)v14 + 5) )
            {
              ObfDereferenceObject(v14);
              v13 = 1;
              goto LABEL_28;
            }
            if ( !a2 && !PnpIsLegacyDriver((__int64)v14) )
            {
              ObfDereferenceObject(v15);
LABEL_28:
              DriverNameFromKeyNode = -1073741808;
              goto LABEL_29;
            }
            DriverNameFromKeyNode = IopCheckUnloadDriver(v14, &v32);
            if ( (int)(DriverNameFromKeyNode + 0x80000000) >= 0 && DriverNameFromKeyNode != -1073741808 )
            {
              if ( v32 )
              {
                CurrentThread = KeGetCurrentThread();
                if ( CurrentThread->ApcState.Process == PsInitialSystemProcess )
                {
                  v20 = (_EJOB *)HalSystemVectorDispatchEntry(CurrentThread, v16, v17, v18);
                  v21 = PsAttachSiloToCurrentThread(v20);
                  guard_dispatch_icall_no_overrides((__int64)v14);
                  PsDetachSiloFromCurrentThread(v21);
                }
                else
                {
                  memset_0(&WorkItem, 0, 0x50uLL);
                  KeInitializeEvent(&Event, NotificationEvent, 0);
                  v31 = v14;
                  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
                  WorkItem.Parameter = &WorkItem;
                  WorkItem.List.Flink = 0LL;
                  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                }
                EtwTiLogDriverObjectUnLoad(v14 + 28);
                IopCleanupNotifications((PVOID *)v14, (PVOID *)v14);
                ObMakeTemporaryObject(v14);
                ObfDereferenceObject(v14);
              }
              ObfDereferenceObject(v14);
              DriverNameFromKeyNode = 0;
            }
          }
        }
      }
    }
LABEL_29:
    PnpDiagnosticTraceDriverFullInfo(
      &KMPnPEvt_DriverUnload_Stop,
      &a1->Length,
      DriverNameFromKeyNode,
      (__int64)v22,
      MinorImageVersion);
    if ( DriverNameFromKeyNode < 0 && !v13 )
    {
      PnpDiagnosticTraceDeviceOperation(
        &KMPnPEvt_DriverUnload_Fail,
        &v23.Length,
        DriverNameFromKeyNode,
        (__int64)v22,
        MinorImageVersion);
    }
    v11 = v22[1];
    if ( !v22[1] )
    {
      return (unsigned int)DriverNameFromKeyNode;
    }
    goto LABEL_33;
  }
  P = 0LL;
  if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
  {
    return 3221225569LL;
  }
  *(_DWORD *)(&v23.MaximumLength + 1) = 0;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)&a1->Length);
  v7 = ULongFromUser;
  *(_DWORD *)&v23.Length = ULongFromUser;
  ULong64FromUser = (wchar_t *)RtlReadULong64FromUser((__int64)&a1->Buffer);
  v23.Buffer = ULong64FromUser;
  DriverServiceName = v23;
  if ( !v7 )
  {
    return 3221225485LL;
  }
  ProbeForRead(ULong64FromUser, v7, 2u);
  Pool2 = ExAllocatePool2(
            POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
            DriverServiceName.Length,
            '2NoI');
  P = Pool2;
  RtlCopyFromUser(Pool2, DriverServiceName.Buffer, DriverServiceName.Length);
  DriverServiceName.Buffer = (wchar_t *)Pool2;
  DriverNameFromKeyNode = ZwUnloadDriver(&DriverServiceName);
  v11 = Pool2;
LABEL_33:
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)DriverNameFromKeyNode;
}
