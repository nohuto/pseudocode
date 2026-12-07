/*
 * XREFs of Menus::IsCloseCommandId
 * Callers:
 *     Menus::UpdateCloseButtonIfNeeded
 * Callees:
 *     Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

bool __fastcall Menus::IsCloseCommandId(int a1)
{
  int v2; // edx
  __int64 v3; // r8
  char v4; // bl
  char v5; // di
  void *v6; // r9
  char v7; // bl
  char v8; // di
  void *v9; // r9

  if ( !(unsigned int)Feature_UM_Menus_Followups__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 == 32864 )
    {
      v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v6 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v5,
          v6,
          2u,
          0xEu,
          0xFu,
          (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids);
      }
LABEL_20:
      a1 = 61536;
      return a1 == 61536;
    }
    if ( a1 == 49264 )
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v9 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          v9,
          2u,
          0xEu,
          0x10u,
          (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids);
      }
      goto LABEL_20;
    }
  }
  return a1 == 61536;
}
