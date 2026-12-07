/*
 * XREFs of CmpStartCLFSLog
 * Callers:
 *     CmpStartRMLog
 * Callees:
 *     __security_check_cookie
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpDeleteCorruptedLogfile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsDisableImpersonation
 *     PsRestoreImpersonation
 *     RtlAppendUnicodeStringToString
 */

__int64 __fastcall CmpStartCLFSLog(
        PCUNICODE_STRING Source,
        PCUNICODE_STRING a2,
        __int64 a3,
        void *a4,
        int a5,
        ULONGLONG *a6,
        char a7,
        unsigned int *a8,
        FILE_OBJECT **a9,
        PVOID *a10)
{
  unsigned __int16 v13; // cx
  ULONG fLogOptionFlag; // edi
  NTSTATUS LogFileInformation; // ebx
  CLFS_INFORMATION *Pool2; // rax
  CLFS_INFORMATION *v18; // rsi
  unsigned int i; // edi
  BOOLEAN v20; // [rsp+60h] [rbp-89h]
  FILE_OBJECT *pplfoLog; // [rsp+68h] [rbp-81h] BYREF
  ULONG pcbInfoBuffer; // [rsp+70h] [rbp-79h] BYREF
  UNICODE_STRING Destination; // [rsp+78h] [rbp-71h] BYREF
  PVOID ppvMarshalContext; // [rsp+88h] [rbp-61h] BYREF
  PULONGLONG pcbContainer; // [rsp+90h] [rbp-59h]
  unsigned int *v26; // [rsp+98h] [rbp-51h]
  _SE_IMPERSONATION_STATE ImpersonationState; // [rsp+A0h] [rbp-49h] BYREF
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-39h] BYREF

  pcbContainer = a6;
  *a9 = 0LL;
  *a10 = 0LL;
  v26 = a8;
  v13 = Source->Length + 26 + a2->Length;
  pcbInfoBuffer = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v13;
  pplfoLog = 0LL;
  ppvMarshalContext = 0LL;
  ImpersonationState = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13, '  MC');
  if ( !Destination.Buffer )
  {
    return 3221225626LL;
  }
  *a9 = 0LL;
  *a10 = 0LL;
  RtlAppendUnicodeStringToString(&Destination, &CmpLogPrefix);
  RtlAppendUnicodeStringToString(&Destination, Source);
  RtlAppendUnicodeStringToString(&Destination, a2);
  RtlAppendUnicodeStringToString(&Destination, &CmpLogExt);
  fLogOptionFlag = 512;
  if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() && !a7 )
  {
    fLogOptionFlag = 16777728;
  }
  pplfoLog = 0LL;
  ppvMarshalContext = 0LL;
  v20 = PsDisableImpersonation(KeGetCurrentThread(), &ImpersonationState);
  KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  LogFileInformation = ClfsCreateLogFile(&pplfoLog, &Destination, 0xC0010000, 0, a4, 1u, 8u, 0, fLogOptionFlag, 0LL, 0);
  if ( !(unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
    || !(unsigned int)Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline()
    || LogFileInformation != STATUS_LOG_METADATA_CORRUPT )
  {
    if ( LogFileInformation < 0 )
    {
      if ( LogFileInformation != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_18;
      }
      LogFileInformation = ClfsCreateLogFile(
                             &pplfoLog,
                             &Destination,
                             0xC0010000,
                             0,
                             a4,
                             2u,
                             8u,
                             0,
                             fLogOptionFlag,
                             0LL,
                             0);
      if ( LogFileInformation < 0 )
      {
        goto LABEL_18;
      }
      for ( i = 0; i < 3; ++i )
      {
        LogFileInformation = CmpAddRemoveContainerToCLFSLog(
                               pplfoLog,
                               Source,
                               a2,
                               &CmpLogExt,
                               &CmpContainerSuffix,
                               i,
                               pcbContainer);
        if ( LogFileInformation < 0 )
        {
          goto LABEL_18;
        }
      }
    }
    else
    {
      pcbInfoBuffer = 120;
      Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
      v18 = Pool2;
      if ( !Pool2 )
      {
        LogFileInformation = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_18;
      }
      LogFileInformation = ClfsGetLogFileInformation(pplfoLog, Pool2, &pcbInfoBuffer);
      if ( LogFileInformation < 0 )
      {
        ExFreePoolWithTag(v18, 0);
        goto LABEL_18;
      }
      i = v18->TotalContainers;
      ExFreePoolWithTag(v18, 0);
    }
    LogFileInformation = ClfsCreateMarshallingArea(
                           pplfoLog,
                           PagedPool,
                           0LL,
                           0LL,
                           0x1000u,
                           2u,
                           0x14u,
                           &ppvMarshalContext);
    if ( LogFileInformation >= 0 )
    {
      *v26 = i;
      *a9 = pplfoLog;
      *a10 = ppvMarshalContext;
    }
    goto LABEL_18;
  }
  CmpDeleteCorruptedLogfile(Source, a2, &CmpLogExt, &CmpContainerSuffix, 0, L".%d", 0x10u);
LABEL_18:
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  if ( v20 )
  {
    PsRestoreImpersonation(KeGetCurrentThread(), &ImpersonationState);
  }
  ExFreePoolWithTag(Destination.Buffer, 0);
  if ( LogFileInformation < 0 )
  {
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
    }
  }
  return (unsigned int)LogFileInformation;
}
