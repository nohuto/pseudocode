/*
 * XREFs of CmpAddRemoveContainerToCLFSLog
 * Callers:
 *     CmpAddRemoveRMLogContainer
 *     CmpStartCLFSLog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsDisableImpersonation
 *     PsRestoreImpersonation
 *     RtlAnsiStringToUnicodeString
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     sprintf_s
 */

__int64 __fastcall CmpAddRemoveContainerToCLFSLog(
        PLOG_FILE_OBJECT plfoLog,
        PCUNICODE_STRING Source,
        PCUNICODE_STRING a3,
        PCUNICODE_STRING a4,
        PCUNICODE_STRING Sourcea,
        int a6,
        PULONGLONG pcbContainer)
{
  __int16 v11; // cx
  NTSTATUS v13; // edi
  BOOLEAN v14; // bl
  __int64 v15; // rdx
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING Destination; // [rsp+38h] [rbp-C8h] BYREF
  NTSTATUS v18; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  STRING SourceString; // [rsp+60h] [rbp-A0h] BYREF
  _SE_IMPERSONATION_STATE ImpersonationState; // [rsp+70h] [rbp-90h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+B0h] [rbp-50h] BYREF
  char *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  NTSTATUS *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  _DWORD *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  wchar_t *Buffer; // [rsp+100h] [rbp+0h]
  _DWORD v31[2]; // [rsp+108h] [rbp+8h] BYREF
  char DstBuf[16]; // [rsp+110h] [rbp+10h] BYREF

  SourceString = 0LL;
  Destination = 0LL;
  DestinationString = 0LL;
  ImpersonationState = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  RtlInitUnicodeString(&DestinationString, 0LL);
  v11 = Sourcea->Length + 34;
  Destination.Length = 0;
  Destination.MaximumLength = a3->Length + Source->Length + a4->Length + v11;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination.MaximumLength, '  MC');
  if ( !Destination.Buffer )
  {
    return 3221225626LL;
  }
  RtlAppendUnicodeStringToString(&Destination, Source);
  RtlAppendUnicodeStringToString(&Destination, a3);
  RtlAppendUnicodeStringToString(&Destination, a4);
  sprintf_s(DstBuf, 0x10uLL, ".%u", a6);
  RtlInitAnsiString(&SourceString, DstBuf);
  v13 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u);
  if ( v13 >= 0 && DestinationString.Length <= 0x20u )
  {
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, Sourcea);
    v14 = PsDisableImpersonation(KeGetCurrentThread(), &ImpersonationState);
    KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
    v13 = ClfsAddLogContainer(plfoLog, pcbContainer, &Destination);
    KiUnstackDetachProcess((__int64)&ApcState, 0);
    if ( v14 )
    {
      PsRestoreImpersonation(KeGetCurrentThread(), &ImpersonationState);
    }
  }
  if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
  {
    v25 = v15;
    v24 = &v16;
    v16 = 1;
    v26 = &v18;
    v18 = v13;
    v28 = v31;
    Buffer = Destination.Buffer;
    v31[0] = Destination.Length;
    v27 = 4LL;
    v29 = 2LL;
    v31[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)&dword_14005A4DC,
      0LL,
      0LL,
      6u,
      &v23);
  }
  RtlFreeAnsiString(&DestinationString);
  ExFreePoolWithTag(Destination.Buffer, 0);
  return (unsigned int)v13;
}
