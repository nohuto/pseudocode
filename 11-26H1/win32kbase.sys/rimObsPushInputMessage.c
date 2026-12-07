/*
 * XREFs of rimObsPushInputMessage
 * Callers:
 *     rimObsDeliverInputToObserver
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimObsCopyMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsPushInputMessage(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rbx
  char v6; // di
  _UNKNOWN **v7; // rdx
  char v8; // bp
  __int64 UserSessionState; // rax
  int v10; // edi
  unsigned int v11; // esi
  char v12; // bl
  char v13; // bp
  __int64 v14; // rax
  char *v15; // rdi
  char v16; // bl
  char v17; // bp
  __int64 v18; // rax
  int v20; // eax
  unsigned int v21; // ebp
  volatile void **v22; // rax
  __int64 v23; // rcx
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  char **v27; // rax
  int v28; // ebp
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  __int64 v32; // [rsp+40h] [rbp-38h]

  if ( *(_DWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 215);
  }
  v5 = (char *)(a1 + 144);
  if ( *(_DWORD *)(a1 + 160) == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 220);
  }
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 70512),
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
    v7 = &WPP_RECORDER_INITIALIZED;
  }
  if ( *(_DWORD *)(a1 + 160) >= *(_DWORD *)(a1 + 168) )
  {
    v10 = *(_DWORD *)(a1 + 164);
    if ( v10 != -1 )
    {
      *(_DWORD *)(a1 + 164) = ++v10;
    }
    v11 = -1073741756;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
      LODWORD(v32) = v10;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70512),
        3u,
        1u,
        0xBu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        v32);
    }
    return v11;
  }
  v15 = 0LL;
  if ( *(_QWORD *)(a2 + 24) > 0xFFFFFFBFuLL )
  {
    v11 = -1073741675;
    goto LABEL_24;
  }
  v20 = *(_DWORD *)(a2 + 24);
  v21 = v20 + 48;
  v22 = (volatile void **)Win32AllocPoolZInitImpl(256LL, (unsigned int)(v20 + 64), 1902989138LL);
  v15 = (char *)v22;
  if ( !v22 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 1) == 0)
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(v23, v7, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70512),
        2u,
        1u,
        0xCu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    v11 = -1073741670;
    goto LABEL_24;
  }
  v11 = rimObsCopyMessage((_DWORD *)a2, 0, v22 + 2, v21);
  if ( (v11 & 0x80000000) != 0 )
  {
LABEL_24:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 70512),
        3u,
        1u,
        0xEu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    if ( v15 )
    {
      GreDeleteFastMutex(v15);
    }
    return v11;
  }
  v27 = *(char ***)(a1 + 152);
  if ( *v27 != v5 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v15 = v5;
  *((_QWORD *)v15 + 1) = v27;
  *v27 = v15;
  *(_QWORD *)(a1 + 152) = v15;
  v28 = *(_DWORD *)(a1 + 160) + 1;
  *(_DWORD *)(a1 + 160) = v28;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, a3);
    LODWORD(v32) = v28;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 70512),
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v32);
  }
  return v11;
}
