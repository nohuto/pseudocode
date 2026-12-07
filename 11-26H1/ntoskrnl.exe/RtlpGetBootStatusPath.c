/*
 * XREFs of RtlpGetBootStatusPath
 * Callers:
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     RtlLockBootStatusData
 * Callees:
 *     RtlIsStateSeparationEnabled
 *     RtlpGetBootStatusPathFromRegistry
 */

char __fastcall RtlpGetBootStatusPath(const wchar_t **a1, char *a2)
{
  char result; // al
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v6; // rcx

  if ( (int)RtlpGetBootStatusPathFromRegistry(a1) < 0 )
  {
    IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
    v6 = L"\\OSDataRoot\\Windows\\bootstat.dat";
    if ( !IsStateSeparationEnabled )
    {
      v6 = L"\\SystemRoot\\bootstat.dat";
    }
    result = 0;
    *a1 = v6;
  }
  else
  {
    result = 1;
  }
  *a2 = result;
  return result;
}
