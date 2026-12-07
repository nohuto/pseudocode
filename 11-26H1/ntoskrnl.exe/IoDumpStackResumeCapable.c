/*
 * XREFs of IoDumpStackResumeCapable
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall IoDumpStackResumeCapable(__int64 a1)
{
  char result; // al

  result = 0;
  if ( CrashdmpImageEntry )
  {
    if ( qword_140E663A8 )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
