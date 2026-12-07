/*
 * XREFs of Menus::SetItemLayout
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdDD
 */

char __fastcall Menus::SetItemLayout(__int64 a1, unsigned int *a2, __int64 a3)
{
  char v5; // bp
  char v6; // r15
  char v7; // r14
  int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v17; // r14
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-40h]

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v8 = *a2;
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x1Du,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v8);
  }
  v10 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v12 = v10;
  if ( v10
    && (v11 = *(_QWORD *)(v10 + 88), v13 = *(_QWORD *)(v10 + 40), *(_DWORD *)(v13 + 96) == a2[1])
    && (v14 = *a2, (unsigned int)v14 < *(_DWORD *)(v13 + 44))
    && v11 )
  {
    v15 = 112 * v14;
    *(_DWORD *)(v15 + v11 + 56) = a2[2];
    *(_DWORD *)(v15 + v11 + 60) = a2[3];
    *(_DWORD *)(v15 + v11 + 64) = a2[4];
    *(_DWORD *)(v15 + v11 + 68) = a2[5];
    *(_DWORD *)(v15 + v11 + 72) = a2[6];
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v5, v17, *(void **)(v18 + 70528), v19, v20, 0x1Eu, v21);
    }
    return 0;
  }
}
