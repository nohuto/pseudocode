/*
 * XREFs of RtlQueryInternalFeatureConfiguration
 * Callers:
 *     RtlpFtQueryConfiguration
 *     RtlQueryFeatureConfiguration
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

__int64 __fastcall RtlQueryInternalFeatureConfiguration(__int64 a1, unsigned int a2, _QWORD *a3, int *a4)
{
  int v7; // r14d
  int FeatureConfigurationFromBufferSet; // eax
  unsigned __int32 FeatureConfigurationFromKernel; // ebx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12[6]; // [rsp+28h] [rbp-30h] BYREF

  v12[0] = 0LL;
  v11 = 0LL;
  v7 = a1;
  if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(a1, 0, v12, &v11) < 0 )
  {
    FeatureConfigurationFromKernel = RtlpFcQueryFeatureConfigurationFromKernel(v7, a2, a3, a4);
  }
  else
  {
    FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(v11, v7, a2, a4);
    FeatureConfigurationFromKernel = FeatureConfigurationFromBufferSet;
    if ( FeatureConfigurationFromBufferSet >= 0 )
    {
      FeatureConfigurationFromKernel = 0;
LABEL_4:
      *a3 = v12[0];
      goto LABEL_5;
    }
    if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
    {
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( v11 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v11);
  }
  return FeatureConfigurationFromKernel;
}
