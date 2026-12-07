/*
 * XREFs of KiIsTsaPresent
 * Callers:
 *     KiDetectHardwareSpecControlFeatures
 * Callees:
 *     Feature_3468637499__private_IsEnabledNoReportingNoInline
 *     HviIsAnyHypervisorPresent
 */

bool __fastcall KiIsTsaPresent(_BYTE *a1)
{
  int IsEnabledNoReportingNoInline; // eax
  __int64 v3; // rcx
  unsigned __int8 v4; // cl

  if ( a1[141] == 1 )
  {
    IsEnabledNoReportingNoInline = Feature_3468637499__private_IsEnabledNoReportingNoInline();
    v3 = 0x8C0000000000LL;
    if ( !IsEnabledNoReportingNoInline )
    {
      v3 = 0xC0000000000LL;
    }
    if ( (v3 & KeFeatureBits2) != v3 )
    {
      if ( HviIsAnyHypervisorPresent() )
      {
        return 1;
      }
      if ( (char)a1[64] >= 25 )
      {
        if ( !(unsigned int)Feature_3468637499__private_IsEnabledNoReportingNoInline() && a1[64] == 26 )
        {
          v4 = a1[67];
          if ( v4 > 0x4Fu )
          {
            return (unsigned __int8)(v4 - 96) > 0x1Fu;
          }
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
