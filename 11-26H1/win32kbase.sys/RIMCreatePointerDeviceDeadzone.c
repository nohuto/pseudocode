/*
 * XREFs of RIMCreatePointerDeviceDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@RIMDeadzone@@QEAAJPEBUtagRIMDEADZONE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMCreatePointerDeviceDeadzone(__int64 a1, const struct tagRIMDEADZONE *a2, _QWORD *a3)
{
  char v6; // di
  _UNKNOWN **v7; // rdx
  char v8; // si
  __int64 UserSessionState; // rax
  RIMDeadzone *v10; // rax
  char *v11; // rsi
  int v12; // edi
  unsigned int i; // ecx
  char v14; // bl
  char v15; // bp
  __int64 v16; // rax
  char v17; // bl
  char v18; // si
  __int64 v19; // rax
  char v20; // bl
  char v21; // si
  __int64 v22; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = &WPP_RECORDER_INITIALIZED;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    v7 = &WPP_RECORDER_INITIALIZED;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 || *(_DWORD *)(a1 + 456) >= 5u )
  {
    v12 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 20504),
        3u,
        1u,
        0x22u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  else
  {
    v10 = (RIMDeadzone *)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 1853506642LL);
    v11 = (char *)v10;
    if ( v10 )
    {
      v12 = RIMDeadzone::Initialize(v10, a2);
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v14 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(v16 + 20504),
            3u,
            1u,
            0x21u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        GreDeleteFastMutex(v11);
      }
      else
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( !*(_QWORD *)(a1 + 8LL * i + 416) )
          {
            *(_QWORD *)(a1 + 8LL * i + 416) = v11;
            ++*(_DWORD *)(a1 + 456);
            *a3 = i;
            goto LABEL_34;
          }
        }
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1147);
      }
    }
    else
    {
      v12 = -1073741801;
    }
  }
LABEL_34:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20504),
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
      v12);
  }
  return (unsigned int)v12;
}
