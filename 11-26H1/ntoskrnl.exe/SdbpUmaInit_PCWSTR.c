/*
 * XREFs of SdbpUmaInit_PCWSTR
 * Callers:
 *     SdbpCheckAllAttributes
 *     SdbpCheckContainment
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingText
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckSdbCapability
 *     SdbpGetMatchingTextAttributes
 *     SdbpMatchList
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslAlloc
 *     AslFree
 *     RtlCopyFromUser
 *     RtlWideStringLengthFromUser
 */

char *__fastcall SdbpUmaInit_PCWSTR(unsigned __int16 *Source, unsigned __int16 **a2)
{
  char *result; // rax
  SIZE_T v5; // r14
  __int64 v6; // rcx
  unsigned __int16 *v7; // rsi

  a2[1] = Source;
  result = (char *)Source - 1;
  if ( (unsigned __int64)Source - 1 > 0xFFFF7FFFFFFFFFFEuLL )
  {
    *a2 = Source;
  }
  else
  {
    v5 = 2 * RtlWideStringLengthFromUser(Source) + 2;
    result = (char *)AslAlloc(v6, v5);
    v7 = (unsigned __int16 *)result;
    if ( result )
    {
      result = (char *)RtlCopyFromUser(result, Source, v5);
    }
    *a2 = v7;
  }
  return result;
}
