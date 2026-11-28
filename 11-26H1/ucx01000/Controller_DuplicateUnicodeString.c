/*
 * XREFs of Controller_DuplicateUnicodeString @ 0x14001BFCC
 * Callers:
 *     Controller_SetIdStrings @ 0x14001D0EC (Controller_SetIdStrings.c)
 * Callees:
 *     RtlUnicodeStringCopy @ 0x14001D8DC (RtlUnicodeStringCopy.c)
 */

NTSTATUS __fastcall Controller_DuplicateUnicodeString(PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  wchar_t *Pool2; // rax

  *DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, SourceString->MaximumLength, 1145260117LL);
  DestinationString->Buffer = Pool2;
  if ( !Pool2 )
    return -1073741670;
  DestinationString->MaximumLength = SourceString->MaximumLength;
  return RtlUnicodeStringCopy(DestinationString, SourceString);
}
