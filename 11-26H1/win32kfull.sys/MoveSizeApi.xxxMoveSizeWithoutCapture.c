/*
 * XREFs of ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callers:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     xxxSendMessage
 */

void __fastcall MoveSizeApi::xxxMoveSizeWithoutCapture(
        MoveSizeApi *this,
        struct tagWND *a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // bl
  char v10; // si
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // r13
  __int64 UserSessionState; // rax
  struct MOVESIZEDATA *v20; // r13
  struct MOVESIZEDATA *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // bl
  char v31; // si
  __int64 v32; // rax
  char v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  __int64 v35; // [rsp+70h] [rbp-10h] BYREF
  struct MOVESIZEDATA *MoveSizeData; // [rsp+78h] [rbp-8h] BYREF
  int v37; // [rsp+CCh] [rbp+4Ch]
  struct tagPOINT v38; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int x; // [rsp+D8h] [rbp+58h]

  x = a4.x;
  v38 = a3;
  v37 = HIDWORD(a2);
  v4 = (int)a2;
  MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(this);
  if ( MoveSizeData )
  {
    v12 = *((_QWORD *)this + 5);
    v34 = 0LL;
    v13 = ValidateHmonitor(*(_QWORD *)(v12 + 256));
    v14 = *((_QWORD *)this + 5);
    v35 = v13;
    PhysicalToLogicalDPIPoint((__int64)&v34, (__int64)&v38, *(unsigned int *)(v14 + 288), (__int64)&v35);
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_dddd(
        WPP_GLOBAL_Control->Logger,
        v18,
        v33,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x77u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v4,
        v37,
        v34,
        HIDWORD(v34));
    }
    xxxSendMessage(this, 561LL, 0LL, 0LL);
    v20 = MoveSizeData;
    v21 = MoveSizeData;
    v22 = x;
    *(struct tagPOINT *)((char *)MoveSizeData + 260) = v38;
    *((_DWORD *)v21 + 50) &= 0xFFFFC7FF;
    xxxInitializeMoveSizeData(this, v21, v22, (unsigned __int16)v4 | ((unsigned __int16)v37 << 16));
    xxxMS_TrackMove(
      this,
      514,
      0LL,
      (unsigned __int16)(*((_WORD *)v20 + 84) + v34) | ((unsigned __int16)(*((_WORD *)v20 + 86) + WORD2(v34)) << 16),
      v20);
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v20 + 400), 0LL, v20, v23);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v20 + 400), v20, v24, v25);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v20 + 400), 0LL, v20, v26);
    MOVESIZEDATA::FreeMoveSizeData(&MoveSizeData);
    xxxSendMessage(this, 562LL, 0LL, 0LL);
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70528),
        4u,
        1u,
        0x78u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 70528),
        2u,
        1u,
        0x76u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
  }
}
