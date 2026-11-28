/*
 * XREFs of CloseRegKey @ 0x1400A66E0
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x1400A681C (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x1400A68A8 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400A6D38 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x1400A6E1C (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x1400A6EB4 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400A71E4 (SetSetupType.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}
