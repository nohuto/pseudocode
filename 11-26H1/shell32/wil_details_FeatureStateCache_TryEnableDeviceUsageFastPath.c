/*
 * XREFs of wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x180582A28
 * Callers:
 *     wil_details_IsEnabledFallback @ 0x180582B84 (wil_details_IsEnabledFallback.c)
 * Callees:
 *     <none>
 */

void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2)
{
  int v2; // edx
  int v3; // r8d
  int v4; // ecx
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  v2 = a2 - 3;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  v4 = a1 & 1;
  v5 = *Feature_ShadowAdmin__private_descriptor;
  do
  {
    if ( (v5 & 2) == 0 )
      break;
    if ( (v5 & 1) != v4 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange(Feature_ShadowAdmin__private_descriptor, v3 | v5, v5);
  }
  while ( v6 != v5 );
}
