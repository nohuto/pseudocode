/*
 * XREFs of ObGetSiloRootDirectoryPath
 * Callers:
 *     NtQueryInformationJobObject
 *     PspConvertSiloToServerSilo
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     PsGetCurrentSilo
 *     PsGetParentSilo
 *     PsGetPermanentSiloContext
 *     PsGetSiloIdentifier
 *     RtlAppendUnicodeStringToString
 *     RtlCopyUnicodeString
 *     RtlIntegerToUnicodeString
 */

NTSTATUS __fastcall ObGetSiloRootDirectoryPath(PEJOB Job, PUNICODE_STRING Destination)
{
  NTSTATUS result; // eax
  _EJOB *ParentSilo; // rbx
  ULONG SiloIdentifier; // eax
  unsigned int v7; // ebx
  wchar_t *Pool2; // rax
  PVOID ReturnedSiloContext[2]; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-30h] BYREF
  char v11; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)&Source.Length = 262146LL;
  Source.Buffer = (wchar_t *)L"\\";
  result = PsGetPermanentSiloContext(Job, PsObjectDirectorySiloContextSlot, ReturnedSiloContext);
  if ( result >= 0 )
  {
    ParentSilo = PsGetParentSilo(Job);
    if ( PsGetCurrentSilo() != ParentSilo )
    {
      return STATUS_CONTEXT_MISMATCH;
    }
    ReturnedSiloContext[0] = (PVOID)1441792;
    ReturnedSiloContext[1] = &v11;
    SiloIdentifier = PsGetSiloIdentifier((__int64)Job);
    result = RtlIntegerToUnicodeString(SiloIdentifier, 0xAu, (PUNICODE_STRING)ReturnedSiloContext);
    if ( result >= 0 )
    {
      v7 = LOWORD(ReturnedSiloContext[0]) + 14;
      if ( Destination->Buffer )
      {
        if ( Destination->MaximumLength < v7 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
      }
      else
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'mNbO');
        Destination->Buffer = Pool2;
        if ( !Pool2 )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        Destination->MaximumLength = v7;
        Destination->Length = 0;
      }
      RtlCopyUnicodeString(Destination, &ObpSilosDirectoryName);
      RtlAppendUnicodeStringToString(Destination, &Source);
      RtlAppendUnicodeStringToString(Destination, (PCUNICODE_STRING)ReturnedSiloContext);
      return 0;
    }
  }
  return result;
}
