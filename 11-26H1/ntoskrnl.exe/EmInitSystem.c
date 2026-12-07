/*
 * XREFs of EmInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     EmpCacheBiosDate
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendStringToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwCreateKey
 *     ZwEnumerateValueKey
 *     ZwQueryInformationFile
 *     ZwQueryKey
 *     ZwReadFile
 */

__int64 __fastcall EmInitSystem(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _DWORD *Pool2; // rsi
  unsigned int *v5; // rdi
  __int64 v6; // rax
  const char *v7; // rcx
  int v8; // ebx
  NTSTATUS v9; // eax
  ULONG v10; // r12d
  char *v11; // rax
  ULONG v12; // r13d
  const WCHAR *i; // r14
  NTSTATUS v14; // eax
  ULONG v15; // ebx
  char *v16; // rax
  const char *v17; // r14
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  char *v20; // rcx
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  STRING Destination; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-10h]
  char v32; // [rsp+100h] [rbp+0h] BYREF

  ResultLength = 0;
  v31 = 0LL;
  Pool2 = 0LL;
  v5 = 0LL;
  KeyHandle = (HANDLE)-1LL;
  FileHandle = (HANDLE)-1LL;
  FileInformation = 0LL;
  Destination = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !a1 )
  {
    dword_140F88438 |= 0x80000000;
    EmpRuleUpdateWorker.WorkerRoutine = (void (__fastcall *)(void *))EmpRuleUpdateWorkerThread;
    EmpParseLock = 0LL;
    EmpDatabaseLock = 0LL;
    EmpEvaluationQueueLock = 0LL;
    EmpPagingLock = 0LL;
    EmpEntryListHead = 0LL;
    EmpCallbackListHead = 0LL;
    EmpRuleListHead = 0LL;
    EmpTargetRuleListHead = 0LL;
    EmpRuleUpdateQueue = 0LL;
    EmpWorkerBusy = 0;
    EmpRuleUpdateWorker.Parameter = 0LL;
    EmpRuleUpdateWorker.List.Flink = 0LL;
    v6 = *(_QWORD *)(a2 + 240);
    EmpStringTable = 0LL;
    EmpNumberOfEntryTypes = 0;
    EmpNumberOfCallbacks = 0;
    v7 = *(const char **)(v6 + 24);
    EmpNumberOfRules = 0;
    EmpNumberOfStrings = 0;
    EmpNumberOfTargetRules = 0;
    if ( v7 )
    {
      a2 = *(unsigned int *)(v6 + 32);
      if ( (_DWORD)a2 )
      {
        v8 = EmpParseInfDatabase(v7, a2, a3, a4);
        if ( v8 < 0 )
        {
          goto LABEL_33;
        }
      }
    }
    EmpCacheBiosDate((__int64)v7, a2);
    EmpProviderRegister(0LL, 0LL, 0, (struct _KLOCK_ENTRIES *)&off_140006050, 6u, &v25);
    EmpProviderRegister(0LL, 0LL, 0, (struct _KLOCK_ENTRIES *)&off_1400060E0, 1u, &v25);
    v8 = EmpProviderRegister(0LL, 0LL, 0, (struct _KLOCK_ENTRIES *)&BuiltinCallbackReg, 6u, EmBuiltinProviderHandle);
    if ( v8 < 0 )
    {
      goto LABEL_33;
    }
LABEL_32:
    v8 = 0;
    goto LABEL_33;
  }
  if ( a1 != 1 )
  {
    goto LABEL_32;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Errata\\Dynamic");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v8 < 0 )
  {
    goto LABEL_33;
  }
  ResultLength = 0;
  v9 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &ResultLength);
  v8 = v9;
  if ( v9 == STATUS_BUFFER_OVERFLOW || v9 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'tiME');
    if ( !Pool2 )
    {
      goto LABEL_14;
    }
    v8 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, ResultLength, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_33;
    }
    v10 = Pool2[10] + 16;
    v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'tiME');
    v5 = (unsigned int *)v11;
    if ( !v11 )
    {
LABEL_14:
      v8 = -1073741670;
      goto LABEL_33;
    }
    v12 = 0;
    for ( i = (const WCHAR *)(v11 + 12); ; i = (const WCHAR *)(v5 + 3) )
    {
      v14 = ZwEnumerateValueKey(KeyHandle, v12, KeyValuePartialInformation, v5, v10, &ResultLength);
      v8 = v14;
      if ( v14 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v14 < 0 )
      {
        goto LABEL_33;
      }
      *(_DWORD *)&Destination.Length = 0x1000000;
      Destination.Buffer = &v32;
      RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\inf\\");
      RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
      *((_BYTE *)v5 + v5[2] + 12) = 0;
      RtlInitUnicodeString(&DestinationString, i);
      RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwCreateFile(
             &FileHandle,
             FILE_GENERIC_READ,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             FILE_SHARE_READ,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0);
      if ( v8 < 0 )
      {
        goto LABEL_33;
      }
      v8 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
      if ( v8 < 0 )
      {
        ZwClose(FileHandle);
        goto LABEL_33;
      }
      if ( HIDWORD(FileInformation) )
      {
        ZwClose(FileHandle);
        goto LABEL_12;
      }
      v15 = DWORD2(FileInformation);
      LODWORD(v25) = DWORD2(FileInformation);
      v16 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), 'tiME');
      v17 = v16;
      if ( !v16 )
      {
        ZwClose(FileHandle);
        goto LABEL_14;
      }
      v8 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v16, v15, 0LL, 0LL);
      ZwClose(FileHandle);
      v20 = (char *)v17;
      if ( v8 < 0 )
      {
        goto LABEL_28;
      }
      v8 = EmpParseInfDatabase(v17, v25, v18, v19);
      if ( v8 < 0 )
      {
        v20 = (char *)v17;
LABEL_28:
        ExFreePoolWithTag(v20, 'tiME');
        goto LABEL_33;
      }
      ++v12;
    }
    goto LABEL_32;
  }
  if ( !v9 )
  {
LABEL_12:
    v8 = -1073741823;
  }
LABEL_33:
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'tiME');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'tiME');
  }
  return (unsigned int)v8;
}
