/*
 * XREFs of RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     FseInitializeGovernedFeaturesEffectiveStates
 *     memmove
 *     memset_0
 *     RtlpFcAssertGovernedFeaturesBootEffectiveStatesAreEqual
 *     RtlpFcIsGovernedFeatureTableUpdateNeeded
 */

__int64 __fastcall RtlpFcUpdateGovernedFeaturesEffectiveStates(
        void *Src,
        size_t Size,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int *a5,
        int a6,
        void *a7,
        __int64 *a8)
{
  int v8; // edi
  __int64 v13; // rdx

  v8 = 0;
  if ( Size && Src )
  {
    if ( Size <= *a8 )
    {
      if ( (unsigned __int64)*a8 < 0x18 || Size < 0x18 )
      {
        *a8 = Size;
        return (unsigned int)-1073741811;
      }
      else
      {
        memset_0(a7, 0, Size);
        memmove(a7, Src, Size);
        if ( !a3 || !a4 || RtlpFcIsGovernedFeatureTableUpdateNeeded((__int64)Src, v13, a3, a4) )
        {
          v8 = FseInitializeGovernedFeaturesEffectiveStates(a5, v13, (unsigned int *)a7);
          if ( v8 >= 0 )
          {
            return (unsigned int)RtlpFcAssertGovernedFeaturesBootEffectiveStatesAreEqual(
                                   (__int64)Src,
                                   Size,
                                   (__int64)a7,
                                   *a8);
          }
        }
      }
    }
    else
    {
      *a8 = Size;
      return (unsigned int)-2147483643;
    }
  }
  else
  {
    *a8 = 0LL;
  }
  return (unsigned int)v8;
}
