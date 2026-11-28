/*
 * XREFs of ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800B17E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall LogResetError(const unsigned __int16 *a1, int a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rdx
  const EVENT_DESCRIPTOR *v5; // rcx

  if ( a3 )
  {
    if ( !a2 )
    {
      v4 = a1;
      v5 = (const EVENT_DESCRIPTOR *)&APPMODELSTATE_DELETE_FILE_ERROR_EVENT;
LABEL_6:
      Logging::LogEvent(v5, v4, a3);
      return a3;
    }
    if ( a2 != 3 )
    {
      v4 = a1;
      v5 = &APPMODELSTATE_DELETE_DIRECTORY_ERROR_EVENT;
      goto LABEL_6;
    }
  }
  return a3;
}
