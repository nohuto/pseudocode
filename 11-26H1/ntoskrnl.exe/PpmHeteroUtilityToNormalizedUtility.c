/*
 * XREFs of PpmHeteroUtilityToNormalizedUtility
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmParkDistributeUtility
 * Callees:
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PpmHeteroUtilityToNormalizedUtility(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // eax

  if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(_DWORD *)(a1 + 64);
    if ( v4 )
    {
      v5 = (a2 * (unsigned __int64)v4) >> 16;
    }
    else
    {
      v5 = a2;
    }
    v6 = *(unsigned int *)(a1 + 68);
    if ( (_DWORD)v6 )
    {
      v5 = (v6 * v5) >> 16;
    }
    result = 0xFFFFFFFFLL;
    if ( v5 <= 0xFFFFFFFF )
    {
      return (unsigned int)v5;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 68);
    if ( v8 )
    {
      return (a2 * v8) >> 16;
    }
    else
    {
      return a2;
    }
  }
  return result;
}
