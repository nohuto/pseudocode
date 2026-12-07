/*
 * XREFs of Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledFallback
 */

__int64 Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_featureState & 0x10) != 0 )
  {
    return Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_featureState & 1;
  }
  else
  {
    return Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_IsEnabledFallback(
             (unsigned int)Feature_DodPresent_Fix_SdrWhiteLevelFallback__private_featureState,
             3);
  }
}
