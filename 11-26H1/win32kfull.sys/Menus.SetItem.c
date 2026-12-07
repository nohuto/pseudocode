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

char __fastcall Menus::SetItem(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r14
  char v6; // di
  char v7; // bp
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rsi
  int v16; // ebp
  int v17; // edx
  __int64 v18; // r8
  char v19; // bl
  void *v20; // r9
  int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r8
  char v26; // bl
  void *v27; // r9
  __int64 v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  __int64 v30; // [rsp+38h] [rbp-50h]

  v4 = a2;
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
    UserSessionState = W32GetUserSessionState(0, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v28,
      v29,
      0x21u,
      v30);
  }
  v10 = *((_QWORD *)PtiCurrent() + 61);
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v14 = v11;
  if ( !v11 || (v13 = *(_QWORD *)(v11 + 88), (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(v11 + 40) + 44LL)) || !v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v12, v13) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v26,
        v27,
        3u,
        0xEu,
        0x22u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    return 0;
  }
  v15 = v13 + 112 * v4;
  v16 = *(_DWORD *)(v15 + 8);
  if ( !Menus::ApplyMenuItemOperation(v10, v11, v15, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v18) + 70528);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v19,
        v20,
        3u,
        0xEu,
        0x23u,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v4);
    }
    return 0;
  }
  v21 = 1;
  *(_DWORD *)(*(_QWORD *)(v14 + 40) + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v14 + 40) + 60LL) = 0;
  v22 = *(_QWORD *)(v14 + 40);
  v23 = (unsigned int)(*(_DWORD *)(v22 + 96) + 1);
  if ( *(_DWORD *)(v22 + 96) != -1 )
  {
    v21 = *(_DWORD *)(v22 + 96) + 1;
  }
  *(_DWORD *)(v22 + 96) = v21;
  Menus::UpdateCloseButtonIfNeeded(v14, v16, v23);
  Menus::UpdateCloseButtonIfNeeded(v14, *(_DWORD *)(v15 + 8), v24);
  return 1;
}
