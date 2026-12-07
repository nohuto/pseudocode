/*
 * XREFs of Menus::SetMenuData
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall Menus::SetMenuData(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r8
  char v11; // di
  __int64 v12; // rax
  char result; // al
  int v14; // ecx
  __int64 v15; // r8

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
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x11u,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1);
  }
  v8 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v10 = v8;
  if ( v8 )
  {
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) = *(_DWORD *)a2;
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 48LL) = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(*(_QWORD *)(v8 + 40) + 52LL) = *(_DWORD *)(a2 + 8);
    *(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) = *(_QWORD *)(a2 + 16);
    result = 1;
    *(_QWORD *)(*(_QWORD *)(v10 + 40) + 24LL) = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(*(_QWORD *)(v10 + 40) + 64LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v10 + 40) + 60LL) = 0;
    v14 = 1;
    v15 = *(_QWORD *)(v10 + 40);
    if ( *(_DWORD *)(v15 + 96) != -1 )
    {
      v14 = *(_DWORD *)(v15 + 96) + 1;
    }
    *(_DWORD *)(v15 + 96) = v14;
  }
  else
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
      v12 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v11,
        *(void **)(v12 + 70528),
        3u,
        0xEu,
        0x12u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1);
    }
    return 0;
  }
  return result;
}
