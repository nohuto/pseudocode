/*
 * XREFs of RtlIdnToUnicode
 * Callers:
 *     <none>
 * Callees:
 *     IdnaMemAlloc
 *     RtlpIdnToUnicodeWorker
 *     RtlpSysVolFree
 */

NTSTATUS RtlIdnToUnicode(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  PVOID v9; // rax
  void *v10; // rdi
  NTSTATUS v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-38h]

  v9 = IdnaMemAlloc(0x3FEuLL);
  v10 = v9;
  if ( !v9 )
  {
    return STATUS_NO_MEMORY;
  }
  v11 = RtlpIdnToUnicodeWorker(
          Flags,
          (wchar_t *)SourceString,
          SourceStringLength,
          DestinationString,
          DestinationStringLength,
          v9,
          v13);
  RtlpSysVolFree(v10);
  return v11;
}
