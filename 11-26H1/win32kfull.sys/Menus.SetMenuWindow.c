/*
 * XREFs of Menus::SetMenuWindow
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

char __fastcall Menus::SetMenuWindow(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // bp
  char v6; // di
  __int64 UserSessionState; // rax
  int v8; // edx
  __int64 v9; // rdi
  __int64 v10; // r8
  char v11; // di
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // r8
  char v16; // di
  __int64 v17; // rax

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x13u,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      a2);
  }
  v9 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v11,
        *(void **)(v12 + 70528),
        3u,
        0xEu,
        0x14u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    return 0;
  }
  v13 = 0LL;
  if ( a2 )
  {
    v13 = ValidateHwnd(a2);
    if ( !v13 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v4,
          v16,
          *(void **)(v17 + 70528),
          3u,
          0xEu,
          0x15u,
          (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
          a2,
          a1);
      }
      return 0;
    }
  }
  *(_QWORD *)(v9 + 72) = v13;
  *(_QWORD *)(*(_QWORD *)(v9 + 40) + 88LL) = a2;
  return 1;
}
