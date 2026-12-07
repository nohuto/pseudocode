/*
 * XREFs of WdmlibRtlInitUnicodeStringEx
 * Callers:
 *     CmRegUtilCreateWstrKey
 *     CmRegUtilOpenExistingWstrKey
 *     CmRegUtilWstrValueGetDword
 *     CmRegUtilWstrValueSetWstrString
 *     PiRegStateReadStackCreationSettingsFromKey
 *     PpRegStateReadCreateClassCreationSettings
 *     PpRegStateUpdateStackCreationSettings
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall WdmlibRtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int64 v2; // rax
  NTSTATUS result; // eax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // r8

  if ( SourceString )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( SourceString[v2] );
    if ( v2 > 0x7FFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v4 = 2 * v2;
    v5 = v4 + 2;
  }
  else
  {
    SourceString = 0LL;
    v5 = 0;
    v4 = 0;
  }
  DestinationString->Length = v4;
  result = 0;
  DestinationString->MaximumLength = v5;
  DestinationString->Buffer = (wchar_t *)SourceString;
  return result;
}
