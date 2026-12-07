/*
 * XREFs of RIMProcessAnyPointerDeviceInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ApiSetEnsurePointerDeviceHasMonitor
 *     ApiSetProcessHidRawInput
 *     IsPTPInputEnabled
 *     RIMAbConfigureDeviceArbitration
 *     rimDoProcessAnyPointerDeviceInput
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMProcessAnyPointerDeviceInput(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r8
  char v10; // si
  char v11; // bp
  __int64 v12; // rax
  int v13; // edx
  char v14; // si
  char v15; // bp
  __int64 v16; // rax
  char v17; // si
  char v18; // bp
  __int64 UserSessionState; // rax
  char v20; // si
  char v21; // bp
  __int64 v22; // rax

  v2 = *(_QWORD *)(a2 + 480);
  if ( !(unsigned int)ApiSetEnsurePointerDeviceHasMonitor(v2) )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    v13 = 0;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v2 + 24) == 7 && !(unsigned int)IsPTPInputEnabled(v6, v5, v7) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 20504),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    v13 = 1;
    goto LABEL_22;
  }
  v8 = *(_DWORD *)(v2 + 24);
  if ( (v8 == 1 || (unsigned int)(v8 - 2) <= 2) && !*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 176) )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 20504),
        4u,
        1u,
        0xCu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    v13 = 2;
    goto LABEL_22;
  }
  if ( !*(_DWORD *)(v2 + 156) )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 20504),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    v13 = 3;
LABEL_22:
    InputTraceLogging::RIM::DropInput(a2, v13);
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(a1 + 464) )
  {
    RIMAbConfigureDeviceArbitration(v6, v5, v7);
  }
  rimDoProcessAnyPointerDeviceInput((struct RawInputManagerObject *)a1, (_QWORD *)a2);
LABEL_10:
  if ( (*(_DWORD *)(a2 + 168) & 0x20000) != 0 )
  {
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      ApiSetProcessHidRawInput(a2, *(_QWORD *)(*(_QWORD *)(a2 + 464) + 24LL), *(_DWORD *)(a2 + 248));
    }
    else
    {
      rimQueueApiSetHidRawInputAsyncWorkItem((void *)a1, a2, v9);
    }
  }
}
