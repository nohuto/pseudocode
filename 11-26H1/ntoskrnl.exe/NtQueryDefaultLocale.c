/*
 * XREFs of NtQueryDefaultLocale
 * Callers:
 *     DifNtQueryDefaultLocaleWrapper
 * Callees:
 *     PsGetSessionLocaleId
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryDefaultLocale(BOOLEAN UserProfile, PLCID DefaultLocaleId)
{
  PLCID v2; // r9
  char PreviousMode; // dl
  int SessionLocaleId; // eax
  int Source; // [rsp+58h] [rbp+20h] BYREF

  v2 = DefaultLocaleId;
  Source = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( UserProfile )
  {
    SessionLocaleId = PsGetSessionLocaleId();
  }
  else
  {
    SessionLocaleId = PsDefaultSystemLocaleId;
  }
  Source = SessionLocaleId;
  if ( PreviousMode )
  {
    RtlWriteULongToUser(v2, SessionLocaleId);
  }
  else
  {
    RtlCopyVolatileMemory(v2, &Source, 4uLL);
  }
  return 0;
}
