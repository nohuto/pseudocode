/*
 * XREFs of RtlQueryInternalFeatureConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     KeGetEffectiveIrql
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 */

__int64 __fastcall RtlQueryInternalFeatureConfiguration(unsigned int a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  volatile signed __int64 *BufferManager; // rsi
  int FeatureConfigurationFromBufferSet; // eax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13[6]; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  v13[0] = 0LL;
  if ( KeGetEffectiveIrql() > 1u && ((KiBugCheckActive & 3) != 0 || PoPowerDownActionInProgress) )
  {
    return 2147483682LL;
  }
  BufferManager = (volatile signed __int64 *)RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)&v12, v13);
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(v13[0], a1, a2, a4);
  v11 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    v11 = 0;
    *a3 = v12;
  }
  else if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    *a3 = v12;
  }
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, v13[0]);
  return v11;
}
