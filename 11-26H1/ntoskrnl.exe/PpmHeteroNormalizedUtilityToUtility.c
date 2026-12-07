/*
 * XREFs of PpmHeteroNormalizedUtilityToUtility
 * Callers:
 *     PpmParkDistributeUtility
 * Callees:
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PpmHeteroNormalizedUtilityToUtility(__int64 a1, unsigned int a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx

  IsEnabledDeviceUsageNoInline = Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline();
  v5 = *(unsigned int *)(a1 + 68);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v6 = a2;
    if ( (_DWORD)v5 )
    {
      v6 = ((unsigned __int64)a2 << 16) / v5;
    }
    v7 = *(unsigned int *)(a1 + 64);
    if ( (_DWORD)v7 )
    {
      v6 = (v6 << 16) / v7;
    }
    v8 = -1;
    if ( v6 <= 0xFFFFFFFF )
    {
      return (unsigned int)v6;
    }
  }
  else
  {
    if ( (_DWORD)v5 )
    {
      LODWORD(v6) = (a2 << 16) / (unsigned int)v5;
      return (unsigned int)v6;
    }
    return a2;
  }
  return v8;
}
