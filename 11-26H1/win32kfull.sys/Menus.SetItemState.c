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

char __fastcall Menus::SetItemState(__int64 a1, unsigned int *a2, __int64 a3)
{
  char v5; // si
  char v6; // r15
  char v7; // bp
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r11d
  int v17; // ecx
  __int64 v18; // r9
  char v20; // di
  int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+38h] [rbp-50h]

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
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      v23,
      v24,
      0x1Fu,
      v25);
  }
  v9 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v12 = v9;
  if ( v9 )
  {
    v13 = *(_QWORD *)(v9 + 40);
    v10 = *(_QWORD *)(v9 + 88);
    v14 = *a2;
    if ( (unsigned int)v14 < *(_DWORD *)(v13 + 44) )
    {
      if ( v10 )
      {
        v15 = 112 * v14;
        LOBYTE(v11) = 0;
        v16 = *(_DWORD *)(112 * v14 + v10 + 8);
        if ( (a2[1] & 1) != 0 )
        {
          LOBYTE(v11) = 1;
          *(_DWORD *)(v15 + v10 + 4) = a2[2];
        }
        if ( (a2[1] & 0x100) != 0 )
        {
          LOBYTE(v11) = 1;
          *(_DWORD *)(v15 + v10) = a2[3];
        }
        if ( (a2[1] & 4) != 0 )
        {
          *(_QWORD *)(v15 + v10 + 104) = *((_QWORD *)a2 + 2);
        }
        else if ( !(_BYTE)v11 )
        {
LABEL_24:
          Menus::UpdateCloseButtonIfNeeded(v12, v16, v11);
          return 1;
        }
        v17 = 1;
        *(_DWORD *)(*(_QWORD *)(v12 + 40) + 64LL) = 0;
        *(_DWORD *)(*(_QWORD *)(v12 + 40) + 60LL) = 0;
        v18 = *(_QWORD *)(v12 + 40);
        v11 = (unsigned int)(*(_DWORD *)(v18 + 96) + 1);
        if ( *(_DWORD *)(v18 + 96) != -1 )
        {
          v17 = *(_DWORD *)(v18 + 96) + 1;
        }
        *(_DWORD *)(v18 + 96) = v17;
        goto LABEL_24;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v5 = 0;
  }
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *a2;
    v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v20,
      *(void **)(v22 + 70528),
      3u,
      0xEu,
      0x20u,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v21);
  }
  return 0;
}
