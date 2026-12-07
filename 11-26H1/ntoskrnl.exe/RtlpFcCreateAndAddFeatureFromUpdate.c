/*
 * XREFs of RtlpFcCreateAndAddFeatureFromUpdate
 * Callers:
 *     RtlpFcUpdateFeatureConfiguration
 * Callees:
 *     RtlpFcDoesFeatureHaveUniqueState
 *     RtlpFcIsUpdateModifyingOrAddingFeature
 *     RtlpFcUpdateFeature
 */

char __fastcall RtlpFcCreateAndAddFeatureFromUpdate(__int64 a1)
{
  char result; // al
  _DWORD *v2; // r9
  _DWORD **v3; // r11
  _DWORD *v4; // rcx
  _DWORD **v5; // r11
  __int64 v6; // rcx
  _DWORD *v7; // r10
  _QWORD *v8; // r11

  result = RtlpFcIsUpdateModifyingOrAddingFeature(a1);
  if ( result )
  {
    v4 = *v3;
    *(_OWORD *)v4 = 0LL;
    *v4 = *v2;
    v4[1] = (v4[1] ^ (v2[1] ^ v4[1]) & 0xF) & 0xFFFFFF7F;
    RtlpFcUpdateFeature(v4, (__int64)v2);
    result = RtlpFcDoesFeatureHaveUniqueState(*v5);
    if ( result )
    {
      ++*v7;
      result = v6 + 16;
      *v8 = v6 + 16;
    }
  }
  return result;
}
