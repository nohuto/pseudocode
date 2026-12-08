/*
 * XREFs of Menus::SetItemLayout
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdDD
 */

char __fastcall Menus::SetItemLayout(__int64 a1, unsigned int *a2)
{
  char v4; // bp
  char v5; // r15
  char v6; // r14
  int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v15; // r14
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-40h]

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
    v7 = *a2;
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x1Du,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v7);
  }
  v9 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  if ( v9
    && (v10 = *(_QWORD *)(v9 + 88), v11 = *(_QWORD *)(v9 + 40), *(_DWORD *)(v11 + 96) == a2[1])
    && (v12 = *a2, (unsigned int)v12 < *(_DWORD *)(v11 + 44))
    && v10 )
  {
    v13 = 112 * v12;
    *(_DWORD *)(v13 + v10 + 56) = a2[2];
    *(_DWORD *)(v13 + v10 + 60) = a2[3];
    *(_DWORD *)(v13 + v10 + 64) = a2[4];
    *(_DWORD *)(v13 + v10 + 68) = a2[5];
    *(_DWORD *)(v13 + v10 + 72) = a2[6];
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_qdDD(WPP_GLOBAL_Control->Logger, v4, v15, *(void **)(v16 + 70528), v17, v18, 0x1Eu, v19);
    }
    return 0;
  }
}
