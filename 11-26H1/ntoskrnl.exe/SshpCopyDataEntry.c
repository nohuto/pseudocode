/*
 * XREFs of SshpCopyDataEntry
 * Callers:
 *     SleepstudyHelperCreateBlockerData
 * Callees:
 *     ExFreePoolWithTag
 *     RtlUnicodeStringCopy
 *     SSHSupportAllocatePaged
 */

__int64 __fastcall SshpCopyDataEntry(ULONG Tag, PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  unsigned __int16 Length; // bx
  wchar_t *Paged; // rbp
  NTSTATUS v8; // ebx

  Length = SourceString->Length;
  Paged = (wchar_t *)SSHSupportAllocatePaged(SourceString->Length, Tag);
  if ( Paged )
  {
    DestinationString->Buffer = Paged;
    DestinationString->Length = 0;
    DestinationString->MaximumLength = Length;
    v8 = RtlUnicodeStringCopy(DestinationString, SourceString);
    if ( v8 < 0 )
    {
      ExFreePoolWithTag(Paged, Tag);
    }
    else
    {
      v8 = 0;
      *(_QWORD *)&DestinationString[1].Length = *(_QWORD *)&SourceString[1].Length;
      DestinationString[1].Buffer = SourceString[1].Buffer;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
