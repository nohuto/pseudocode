/*
 * XREFs of ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z
 */

ULONG __fastcall NotifySetEnvironmentVariable(unsigned __int16 **a1, const unsigned __int16 *a2, PCWSTR SourceString)
{
  int inited; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( SourceString )
  {
    if ( *SourceString )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( inited < 0 )
      {
        return RtlNtStatusToDosError(inited);
      }
    }
  }
  p_DestinationString = &DestinationString;
  if ( !DestinationString.Buffer )
  {
    p_DestinationString = 0LL;
  }
  return NotifySetEnvironmentVariableUnicode(a1, a2, p_DestinationString);
}
