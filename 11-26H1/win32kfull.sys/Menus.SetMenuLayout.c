/*
 * XREFs of Menus::SetMenuLayout
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

char __fastcall Menus::SetMenuLayout(__int64 a1, int *a2)
{
  int v4; // esi
  char v5; // bp
  char v6; // r12
  char v7; // r15
  int v8; // edi
  int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  char v15; // di
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-38h]

  v4 = 0;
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
    v8 = a2[2];
    v9 = a2[1];
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      0xEu,
      0x1Bu,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      a1,
      v9,
      v8);
  }
  v11 = HMValidateHandleWithDescriptor(a1, 0x18u, 0x40u);
  v12 = v11;
  if ( v11 && (v13 = *(_QWORD *)(v11 + 40), *(_DWORD *)(v13 + 96) == *a2) )
  {
    *(_DWORD *)(v13 + 60) = a2[1];
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 64LL) = a2[2];
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 68LL) = a2[3];
    *(_WORD *)(*(_QWORD *)(v12 + 40) + 72LL) = *((_WORD *)a2 + 8);
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 76LL) = a2[5];
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 80LL) = a2[6];
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 56LL) = a2[7];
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
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( v12 )
      {
        v4 = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 96LL);
      }
      v16 = *a2;
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      LODWORD(v19) = v4;
      LODWORD(v18) = v16;
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v5,
        v15,
        *(void **)(v17 + 70528),
        3u,
        0xEu,
        0x1Cu,
        (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
        a1,
        v18,
        v19);
    }
    return 0;
  }
}
