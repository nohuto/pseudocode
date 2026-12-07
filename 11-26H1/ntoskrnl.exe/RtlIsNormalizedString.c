/*
 * XREFs of RtlIsNormalizedString
 * Callers:
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     Normalization__IsNormalized
 *     RtlpGetNormalization
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall RtlIsNormalizedString(
        ULONG NormForm,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PBOOLEAN Normalized)
{
  LONG v5; // edi
  __int64 v7; // rbx
  NTSTATUS result; // eax
  char *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v5 = SourceStringLength;
  if ( !SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Normalized )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = -1LL;
  if ( SourceStringLength < -1 || !NormForm )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetNormalization(
             *(__int64 *)&NormForm,
             &v9,
             *(__int64 *)&SourceStringLength,
             (struct _KLOCK_ENTRIES *)Normalized);
  if ( result >= 0 )
  {
    if ( v5 == -1 )
    {
      do
      {
        ++v7;
      }
      while ( SourceString[v7] );
      v5 = v7 + 1;
    }
    return Normalization__IsNormalized((__int64)v9, (unsigned __int16 *)SourceString, v5, Normalized);
  }
  return result;
}
