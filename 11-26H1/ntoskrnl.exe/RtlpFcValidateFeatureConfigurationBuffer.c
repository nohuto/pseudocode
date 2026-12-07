/*
 * XREFs of RtlpFcValidateFeatureConfigurationBuffer
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     RtlFcpCompareFeatureToFeature
 */

__int64 __fastcall RtlpFcValidateFeatureConfigurationBuffer(unsigned int *a1, unsigned __int64 a2)
{
  unsigned int *v2; // r9
  unsigned int v3; // r11d
  unsigned __int64 v4; // kr00_8
  unsigned __int64 v6; // rax
  unsigned int i; // r8d
  __int64 v8; // r10

  v2 = a1;
  if ( !a1 )
  {
    return a2 != 0 ? 0xC000000D : 0;
  }
  if ( a2 < 4 )
  {
    return 3221225485LL;
  }
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    return 3221225485LL;
  }
  v3 = *a1;
  v4 = *a1;
  if ( !is_mul_ok(v4, 0x10uLL) )
  {
    return 3221225485LL;
  }
  v6 = 16 * v4 + 4;
  if ( v6 < 16 * v4 || v6 > a2 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = 4LL * i;
    if ( i
      && (int)RtlFcpCompareFeatureToFeature(
                (unsigned int *)((char *)v2 + ((16LL * (i - 1)) | 4)),
                (unsigned int *)((char *)v2 + ((v8 * 4) | 4))) >= 0
      || (v2[v8 + 2] & 0x30) == 0x30 )
    {
      return 3221225485LL;
    }
  }
  return 0LL;
}
