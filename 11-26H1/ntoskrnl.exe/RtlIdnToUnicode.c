/*
 * XREFs of RtlIdnToUnicode
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpIdnToUnicodeWorker
 */

NTSTATUS __stdcall RtlIdnToUnicode(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  WCHAR *Pool2; // rdi
  NTSTATUS v11; // ebx
  BOOLEAN v12; // [rsp+30h] [rbp-38h]

  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3FEuLL, 'EndI');
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  v11 = RtlpIdnToUnicodeWorker(
          Flags,
          SourceString,
          SourceStringLength,
          DestinationString,
          DestinationStringLength,
          Pool2,
          v12);
  ExFreePoolWithTag(Pool2, 0);
  return v11;
}
