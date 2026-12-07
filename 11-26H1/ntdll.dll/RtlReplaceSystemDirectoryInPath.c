/*
 * XREFs of RtlReplaceSystemDirectoryInPath
 * Callers:
 *     LdrpGetModuleName
 * Callees:
 *     memmove
 *     RtlFindUnicodeSubstring
 *     RtlpWow64SelectSystem32PathInternal
 */

ULONG RtlReplaceSystemDirectoryInPath(
        PUNICODE_STRING Destination,
        USHORT Machine,
        USHORT TargetMachine,
        BOOLEAN IncludePathSeperator)
{
  ULONG result; // eax
  unsigned int Length; // ebx
  PWCHAR UnicodeSubstring; // rax
  UNICODE_STRING SearchString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING Src; // [rsp+30h] [rbp-18h] BYREF

  Src = 0LL;
  SearchString = 0LL;
  if ( Machine == TargetMachine )
  {
    return 0;
  }
  result = RtlpWow64SelectSystem32PathInternal(TargetMachine, IncludePathSeperator, &Src);
  if ( (result & 0x80000000) == 0 )
  {
    result = RtlpWow64SelectSystem32PathInternal(Machine, IncludePathSeperator, &SearchString);
    if ( (result & 0x80000000) == 0 )
    {
      Length = Src.Length;
      if ( SearchString.Length != Src.Length )
      {
        return -1073741811;
      }
      UnicodeSubstring = RtlFindUnicodeSubstring(Destination, &SearchString, 1u);
      if ( UnicodeSubstring )
      {
        memmove(UnicodeSubstring, Src.Buffer, Length);
      }
      return 0;
    }
  }
  return result;
}
