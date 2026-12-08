/*
 * XREFs of Menus::SetItemState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     Menus::UpdateCloseButtonIfNeeded
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::SetItemState(__int64 a1, unsigned int *a2)
{
  char v4; // si
  char v5; // r15
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // r8
  int v15; // r11d
  int v16; // ecx
  __int64 v17; // r9
  char v19; // di
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+38h] [rbp-50h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      v22,
      v23,
      0x1Fu,
      v24);
  }
  v8 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v10 = v8;
  if ( v8 )
  {
    v11 = *(_QWORD *)(v8 + 40);
    v9 = *(_QWORD *)(v8 + 88);
    v12 = *a2;
    if ( (unsigned int)v12 < *(_DWORD *)(v11 + 44) )
    {
      if ( v9 )
      {
        v13 = 112 * v12;
        v14 = 0;
        v15 = *(_DWORD *)(112 * v12 + v9 + 8);
        if ( (a2[1] & 1) != 0 )
        {
          v14 = 1;
          *(_DWORD *)(v13 + v9 + 4) = a2[2];
        }
        if ( (a2[1] & 0x100) != 0 )
        {
          v14 = 1;
          *(_DWORD *)(v13 + v9) = a2[3];
        }
        if ( (a2[1] & 4) != 0 )
        {
          *(_QWORD *)(v13 + v9 + 104) = *((_QWORD *)a2 + 2);
        }
        else if ( !v14 )
        {
LABEL_24:
          Menus::UpdateCloseButtonIfNeeded(v10, v15);
          return 1;
        }
        v16 = 1;
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 64LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v10 + 40) + 60LL) = 0;
        v17 = *(_QWORD *)(v10 + 40);
        if ( *(_DWORD *)(v17 + 96) != -1 )
        {
          v16 = *(_DWORD *)(v17 + 96) + 1;
        }
        *(_DWORD *)(v17 + 96) = v16;
        goto LABEL_24;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v4 = 0;
  }
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = *a2;
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v4,
      v19,
      *(void **)(v21 + 70528),
      3u,
      0xEu,
      0x20u,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v20);
  }
  return 0;
}
