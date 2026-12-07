/*
 * XREFs of RtlpFcValidateFeatureConfigurationBuffer
 * Callers:
 *     RtlOverwriteFeatureConfigurationBuffer
 * Callees:
 *     RtlFcpCompareFeatureToFeature
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpFcValidateFeatureConfigurationBuffer(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int *v3; // r9
  ULONGLONG v4; // r10
  unsigned int i; // r8d
  __int64 v6; // r10
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  pullResult = 0LL;
  if ( !a1 )
  {
    return a2 != 0 ? 0xC000000D : 0;
  }
  if ( a2 < 4
    || ((unsigned __int8)a1 & 3) != 0
    || RtlULongLongMult(*a1, 0x10uLL, &pullResult) < 0
    || pullResult + 4 < pullResult
    || pullResult + 4 > v4 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < *v3; ++i )
  {
    v6 = 4LL * i;
    if ( i
      && (int)RtlFcpCompareFeatureToFeature(
                (unsigned int *)((char *)v3 + ((16LL * (i - 1)) | 4)),
                (unsigned int *)((char *)v3 + ((v6 * 4) | 4))) >= 0
      || (v3[v6 + 2] & 0x30) == 0x30 )
    {
      return 3221225485LL;
    }
  }
  return 0LL;
}
