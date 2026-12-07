/*
 * XREFs of RIMOnDisplayStateChange
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMSetDeviceOutputConfig
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMOnDisplayStateChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rsi
  unsigned int v4; // ebx
  char v5; // di
  char v6; // bp
  unsigned int *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // r8
  _QWORD *i; // rcx
  __int64 v19; // rax
  char *v20; // r14
  __int64 v21; // r15
  __int64 v22; // rbx
  unsigned __int64 *v23; // rbp
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 *v26; // rdi
  __int64 j; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  __int64 UserSessionState; // rax
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  __int128 v38; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x44u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v38 = 0LL;
  v7 = RIMGetQDCActivePathsData((unsigned int *)&v38, a2, a3);
  v11 = W32GetUserSessionState(v9, v8, v10);
  RIMLockExclusive((PULONG_PTR)(v11 + 48));
  v15 = (_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 112);
  i = (_QWORD *)*v15;
  if ( (_QWORD *)*v15 != v15 )
  {
    do
    {
      if ( !*((_BYTE *)i + 65) && !*((_BYTE *)i + 64) )
      {
        ++v4;
      }
      i = (_QWORD *)*i;
    }
    while ( i != v15 );
    if ( v4 )
    {
      v3 = (char *)Win32AllocPoolZInitImpl(256LL, 8LL * v4, 1836086098LL);
      v4 = 0;
      if ( v3 )
      {
        v17 = (_QWORD *)(W32GetUserSessionState(i, v16, v17) + 112);
        for ( i = (_QWORD *)*v17; i != v17; i = (_QWORD *)*i )
        {
          v16 = i - 2;
          if ( !*((_BYTE *)i + 65) && !*((_BYTE *)v16 + 80) )
          {
            v34 = v4++;
            *(_QWORD *)&v3[8 * v34] = v16;
          }
        }
      }
    }
  }
  v19 = W32GetUserSessionState(i, v16, v17);
  RIMUnlockExclusive((unsigned __int64 *)(v19 + 48));
  if ( v4 )
  {
    v20 = v3;
    v21 = v4;
    do
    {
      if ( !v3 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2144);
      }
      v22 = *(_QWORD *)v20;
      v23 = (unsigned __int64 *)(*(_QWORD *)v20 + 104LL);
      RIMLockExclusive(v23);
      if ( *(_BYTE *)(v22 + 81) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v35 = 0;
        }
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 20504),
            3u,
            1u,
            0x45u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else
      {
        v26 = (unsigned __int64 *)(v22 + 760);
        RIMLockExclusive((PULONG_PTR)(v22 + 760));
        for ( j = *(_QWORD *)(v22 + 424); j; j = *(_QWORD *)(j + 40) )
        {
          if ( *(_DWORD *)(j + 48) == 2 )
          {
            if ( *(_DWORD *)(j + 1352) )
            {
              rimFindMonitorForDigitizerWithQDCData(j, (__int64)v7, 0LL);
            }
            if ( (*(_DWORD *)(j + 184) & 0x80u) != 0 || *(_DWORD *)(j + 1352) )
            {
              RIMSetDeviceOutputConfig(
                (struct RIMDEV *)j,
                *(struct tagHID_POINTER_DEVICE_INFO **)(j + 480),
                1LL,
                (__int64)v7);
            }
          }
        }
        RIMUnlockExclusive(v26);
      }
      RIMUnlockExclusive(v23);
      v20 += 8;
      --v21;
    }
    while ( v21 );
  }
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
  }
  RIMFreeQDCActivePathsData((__int64)v7);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 20504),
      4u,
      1u,
      0x46u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
}
