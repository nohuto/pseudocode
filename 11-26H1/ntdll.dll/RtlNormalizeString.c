/*
 * XREFs of RtlNormalizeString
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     Normalization__GuessCharCountBySize
 *     Normalization__Normalize
 *     RtlpGetNormalization
 */

NTSTATUS RtlNormalizeString(
        ULONG NormForm,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  LONG v6; // edi
  PLONG v8; // rsi
  NTSTATUS result; // eax
  __int64 v10; // rdx
  char *v11; // r10
  __int64 v12; // rax
  char *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v6 = SourceStringLength;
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
  result = RtlpGetNormalization(NormForm, &v14);
  if ( result < 0 )
  {
    return result;
  }
  v10 = *v8;
  v11 = v14;
  *v8 = 0;
  if ( v6 == -1 )
  {
    v12 = -1LL;
    while ( SourceString[++v12] != 0 )
    {
      ;
    }
    v6 = v12 + 1;
  }
  if ( (int)v10 <= 0 || !DestinationString )
  {
    if ( v6 >= 0 )
    {
      *v8 = Normalization__GuessCharCountBySize((__int64)v11, v6);
      return 0;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( DestinationString < &SourceString[v6] && &DestinationString[v10] > SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return Normalization__Normalize((__int64)v11, (unsigned __int16 *)SourceString, v6, DestinationString, v10, v8);
}
