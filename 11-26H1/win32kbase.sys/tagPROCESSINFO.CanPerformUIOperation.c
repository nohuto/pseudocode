/*
 * XREFs of ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 * Callers:
 *     CheckSystemParametersAccess
 *     NtUserActivateKeyboardLayout
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserGetDC
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     UserGetDesktopDC
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

char __fastcall tagPROCESSINFO::CanPerformUIOperation(__int64 a1, unsigned int a2)
{
  int ProcessEffectiveUILimits; // eax
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bp
  char v12; // r15
  int v13; // ebx
  __int64 UserSessionState; // rax
  char v16; // bp
  char v17; // r15
  int v18; // ebx
  __int64 v19; // rax

  ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)a1);
  v5 = ProcessEffectiveUILimits;
  if ( !ProcessEffectiveUILimits || (a2 & ProcessEffectiveUILimits) != a2 )
  {
    return 1;
  }
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( ((*(_QWORD *)(a1 + 808) >> 38) & 3) == 2 )
    {
      KfReportLearningModeViolation(*(_QWORD *)a1, 2LL, a2, 0LL);
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_DWORD *)(a1 + 56);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70512),
          3u,
          8u,
          0x29u,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
          v13,
          a2,
          v5);
      }
      return 1;
    }
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_DWORD *)(a1 + 56);
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 70512),
        4u,
        8u,
        0x2Au,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
        v18,
        a2,
        v5);
    }
    if ( (*(_QWORD *)(a1 + 808) & 0xC000000000LL) != 0 )
    {
      LOBYTE(v8) = 1;
      KfReportLearningModeViolation(*(_QWORD *)a1, 2LL, a2, v8);
    }
  }
  return 0;
}
