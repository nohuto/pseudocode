/*
 * XREFs of Menus::SetItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     Menus::ApplyMenuItemOperation
 *     Menus::UpdateCloseButtonIfNeeded
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::SetItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  char v6; // di
  char v7; // bp
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // ebp
  __int64 v17; // rdx
  char v18; // bl
  void *v19; // r9
  int v20; // ecx
  __int64 v21; // r9
  char v23; // bl
  void *v24; // r9
  __int64 v25; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+38h] [rbp-50h]

  v4 = (unsigned int)a2;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(0LL, a2);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v25,
      v26,
      0x21u,
      v27);
  }
  v10 = *((_QWORD *)PtiCurrent() + 61);
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v13 = v11;
  if ( !v11 || (v14 = *(_QWORD *)(v11 + 88), (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(v11 + 40) + 44LL)) || !v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v23,
        v24,
        3u,
        0xEu,
        0x22u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    return 0;
  }
  v15 = v14 + 112 * v4;
  v16 = *(_DWORD *)(v15 + 8);
  if ( !Menus::ApplyMenuItemOperation(v10, v11, v15, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v18,
        v19,
        3u,
        0xEu,
        0x23u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    return 0;
  }
  v20 = 1;
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v13 + 40) + 60LL) = 0;
  v21 = *(_QWORD *)(v13 + 40);
  if ( *(_DWORD *)(v21 + 96) != -1 )
  {
    v20 = *(_DWORD *)(v21 + 96) + 1;
  }
  *(_DWORD *)(v21 + 96) = v20;
  Menus::UpdateCloseButtonIfNeeded(v13, v16);
  Menus::UpdateCloseButtonIfNeeded(v13, *(_DWORD *)(v15 + 8));
  return 1;
}
