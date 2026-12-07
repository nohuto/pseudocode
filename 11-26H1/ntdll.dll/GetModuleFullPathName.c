/*
 * XREFs of GetModuleFullPathName
 * Callers:
 *     GetImageTuple
 * Callees:
 *     GetModuleFullPathNameUnicode
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlUnicodeStringToAnsiString
 */

wchar_t *__fastcall GetModuleFullPathName(void *a1, char *a2)
{
  void *ProcessHeap; // rcx
  wchar_t *result; // rax
  wchar_t *v6; // rsi
  unsigned int ModuleFullPathNameUnicode; // eax
  unsigned int Length; // ebx
  NTSTATUS v9; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF

  DestinationString = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  *(_QWORD *)&SourceString.Length = 0LL;
  result = (wchar_t *)RtlAllocateHeap_0(ProcessHeap, 8u, 0x208uLL);
  SourceString.Buffer = result;
  v6 = result;
  if ( result )
  {
    SourceString.MaximumLength = 520;
    ModuleFullPathNameUnicode = GetModuleFullPathNameUnicode(a1, result, 0x104u);
    Length = ModuleFullPathNameUnicode;
    if ( ModuleFullPathNameUnicode )
    {
      DestinationString.Buffer = a2;
      SourceString.Length = 2 * ModuleFullPathNameUnicode;
      DestinationString.MaximumLength = 260;
      v9 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v9 >= 0 )
      {
        Length = DestinationString.Length;
        a2[DestinationString.Length] = 0;
      }
      else if ( v9 == STATUS_BUFFER_OVERFLOW )
      {
        Length = 260;
        a2[259] = 0;
      }
      else
      {
        Length = 0;
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
    return (wchar_t *)Length;
  }
  return result;
}
