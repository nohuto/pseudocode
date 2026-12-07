/*
 * XREFs of RtlNormalizeString
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     RtlpGetNormalization
 *     RtlpNormalizeStringWorker
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall RtlNormalizeString(
        ULONG NormForm,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  int *v8; // rbx
  NTSTATUS result; // eax
  char *v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( !SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( SourceStringLength < -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !NormForm )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = DestinationStringLength;
  if ( *DestinationStringLength < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetNormalization(
             *(__int64 *)&NormForm,
             &v10,
             *(__int64 *)&SourceStringLength,
             (struct _KLOCK_ENTRIES *)DestinationString);
  if ( result >= 0 )
  {
    return RtlpNormalizeStringWorker(
             (__int64)v10,
             (unsigned __int16 *)SourceString,
             SourceStringLength,
             (unsigned __int64)DestinationString,
             v8);
  }
  return result;
}
