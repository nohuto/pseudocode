/*
 * XREFs of InitializeSetupTypeData
 * Callers:
 *     WinMain
 * Callees:
 *     QuerySetupDWORDValue
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void InitializeSetupTypeData()
{
  int SetupDWORDValue; // eax
  bool v1; // zf
  int v2; // eax
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400E1714 )
  {
    return;
  }
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"Respecialize", (LPBYTE)&Data);
  if ( SetupDWORDValue
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupDWORDValue);
  }
  v1 = Data == 0;
  Data = 0;
  dword_1400E1710 = !v1;
  v2 = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( !v2 )
  {
    goto LABEL_12;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
LABEL_12:
    v3 = WPP_GLOBAL_Control;
  }
  dword_1400E1700 = Data;
  dword_1400E1714 = 1;
  if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3->Flags[0] & 1) != 0 && v3->Level >= 4u )
  {
    WPP_SF_DD(v3->Logger, 0x13u, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, Data, dword_1400E1710);
  }
}
