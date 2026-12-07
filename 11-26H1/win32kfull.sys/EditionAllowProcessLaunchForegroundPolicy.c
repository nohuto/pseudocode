/*
 * XREFs of EditionAllowProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     IsCurrentSessionServiceSession
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall EditionAllowProcessLaunchForegroundPolicy(int a1)
{
  int v2; // edx
  __int64 v3; // r8
  char v4; // bl
  char v5; // si
  void *v6; // r9
  char v7; // bl
  char v8; // si
  char v9; // bp
  void *v10; // r9
  const struct tagPROCESSINFO **v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // si
  char v20; // bp
  void *v21; // r9
  int v23; // edx
  __int64 v24; // r8
  char v25; // si
  char v26; // bp
  void *v27; // r9
  char v28; // si
  void *v29; // r9

  if ( !IsCurrentSessionServiceSession() )
  {
    v7 = 1;
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v8 = 0;
        }
        v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v10 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v9,
            v10,
            4u,
            2u,
            0x4Au,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
        }
      }
      else
      {
        if ( a1 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1527);
        }
        v11 = (const struct tagPROCESSINFO **)PtiCurrent();
        LOBYTE(v15) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v11, v12, v13, v14);
        if ( v15 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v19 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              v21,
              4u,
              2u,
              0x4Bu,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
          }
        }
        else
        {
          if ( !CanForceForeground(v11[57], v16, v17, v18) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v7 = 0;
            }
            v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v29 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v23, v24) + 70528);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v7,
                v28,
                v29,
                3u,
                2u,
                0x4Du,
                (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
            }
            return 0LL;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v25 = 0;
          }
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v23, v24) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              v27,
              4u,
              2u,
              0x4Cu,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
          }
        }
      }
    }
    return 1LL;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3) + 70528);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      v6,
      3u,
      2u,
      0x49u,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
  }
  return 0LL;
}
