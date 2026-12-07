/*
 * XREFs of xxxEventWndProc
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxDispatchMessage
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClientEventCallback
 *     HMValidateHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxChangeMonitorFlags
 *     xxxDefWindowProc
 */

__int64 __fastcall xxxEventWndProc(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v14; // dx

  if ( *(struct tagTHREADINFO **)(a1 + 16) != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 240);
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( *(_WORD *)(v8 + 42) )
  {
    return 0LL;
  }
  v9 = *(__int64 **)(a1 + 280);
  if ( !v9 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)(v8 + 248) < 8u )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  v10 = HMValidateHandleNoRip(*v9, 9);
  if ( !v10 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  if ( a2 == 2 )
  {
    xxxChangeMonitorFlags(v10, 0LL, v11, v12);
    return 0LL;
  }
  if ( a2 != 60 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  v14 = *(_WORD *)(a4 + 4);
  if ( (*(_DWORD *)(v10 + 40) & *(_DWORD *)a4) != 0 )
  {
    if ( !v14 )
    {
      return 0LL;
    }
    goto LABEL_15;
  }
  if ( !v14 )
  {
LABEL_15:
    ClientEventCallback(*(_QWORD *)(v10 + 56), a4);
  }
  return 0LL;
}
