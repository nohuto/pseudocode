/*
 * XREFs of RtlpFcConvertFeatureConfigurationsInternalToExternal
 * Callers:
 *     RtlpFcQueryAllFeatureConfigurationsFromBufferSet
 *     RtlQueryFeatureConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcConvertFeatureConfigurationsInternalToExternal(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // r10
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 result; // rax

  for ( i = 0LL; i < a3; *(_DWORD *)(a2 + 4 * v4 + 8) = result )
  {
    v4 = 3 * i;
    v5 = 2 * i++;
    *(_QWORD *)(a2 + 4 * v4) = *(_QWORD *)(a1 + 8 * v5);
    result = *(unsigned int *)(a1 + 8 * v5 + 8);
  }
  return result;
}
