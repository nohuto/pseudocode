/*
 * XREFs of RtlpLocateApxFFeatureForCaptureContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall RtlpLocateApxFFeatureForCaptureContext(_DWORD *a1)
{
  __int64 v2; // r9
  int v3; // ecx
  char *v4; // r9
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned int i; // ecx

  if ( (SharedUserData.XState.EnabledFeatures & 0x80000) == 0 )
  {
    return 0LL;
  }
  v2 = (int)a1[312];
  v3 = a1[308];
  if ( v3 > (int)v2 )
  {
    return 0LL;
  }
  if ( v3 + a1[309] < (int)v2 + a1[313] )
  {
    return 0LL;
  }
  v4 = (char *)a1 + v2;
  v5 = *((_QWORD *)v4 + 155);
  if ( v5 >= 0 || (v5 & 0x80000) == 0 )
  {
    return 0LL;
  }
  v6 = 576;
  for ( i = 2; i < 0x13; ++i )
  {
    if ( ((1LL << i) & v5) != 0 )
    {
      if ( ((1LL << i) & SharedUserData.XState.AlignedFeatures) != 0 )
      {
        v6 = (v6 + 63) & 0xFFFFFFC0;
      }
      v6 += *(_DWORD *)(4LL * i - 0x87FFFFFF9FCLL);
    }
  }
  if ( (SharedUserData.XState.AlignedFeatures & 0x80000) != 0 )
  {
    v6 = (v6 + 63) & 0xFFFFFFC0;
  }
  return &v4[v6 + 720];
}
