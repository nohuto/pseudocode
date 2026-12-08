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

__int64 __fastcall RtlQueryInternalFeatureConfiguration(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        int *a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // r14d
  int FeatureConfigurationFromBufferSet; // eax
  unsigned __int32 FeatureConfigurationFromKernel; // ebx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF

  v14[0] = 0LL;
  v13 = 0LL;
  v9 = a1;
  if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(a1, 0, v14, &v13) < 0 )
  {
    FeatureConfigurationFromKernel = RtlpFcQueryFeatureConfigurationFromKernel(v9, a2, a3, a4);
  }
  else
  {
    FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(v13, v9, a2, a4);
    FeatureConfigurationFromKernel = FeatureConfigurationFromBufferSet;
    if ( FeatureConfigurationFromBufferSet >= 0 )
    {
      FeatureConfigurationFromKernel = 0;
LABEL_4:
      *a3 = v14[0];
      goto LABEL_5;
    }
    if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
    {
      goto LABEL_4;
    }
  }
LABEL_5:
  if ( v13 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801C9C68, v13);
  }
  return FeatureConfigurationFromKernel;
}
