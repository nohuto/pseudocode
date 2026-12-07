/*
 * XREFs of Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callers:
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 * Callees:
 *     DisableImeForProcess
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Win32JobObject::_anonymous_namespace_::SetRestrictedFlags
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

NTSTATUS __fastcall Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions(__int64 a1, __int16 a2)
{
  char v3; // di
  NTSTATUS result; // eax
  __int64 v6; // rdx
  char v7; // si
  char v8; // r14
  int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // si
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp-38h]

  v3 = 1;
  result = (unsigned int)Win32JobObject::_anonymous_namespace_::SetRestrictedFlags(a1, a2 & 1);
  if ( (a2 & 0x100) != 0 )
  {
    result = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    if ( !result )
    {
LABEL_12:
      result = (unsigned int)DisableImeForProcess(a1);
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x800000) == 0 )
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = *(_DWORD *)(a1 + 56);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 70512),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
          v9);
      }
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( (a2 & 0x20) != 0 )
  {
    result = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    if ( result )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (result = WPP_GLOBAL_Control->Flags[0], (result & 0x80u) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v3 = 0;
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_DWORD *)(a1 + 56);
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        LODWORD(v15) = v13;
        return WPP_RECORDER_AND_TRACE_SF_D(
                 WPP_GLOBAL_Control->Logger,
                 v3,
                 v12,
                 *(void **)(v14 + 70512),
                 4u,
                 8u,
                 0xEu,
                 (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
                 v15);
      }
    }
  }
  return result;
}
