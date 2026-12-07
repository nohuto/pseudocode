/*
 * XREFs of ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddsdddddd
 */

char __fastcall MOVESIZEDATA::SHData_NeedsArrangementCallout(__int64 a1, _BOOL8 a2, POINT *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  int v5; // r11d
  char v7; // bl
  char v8; // di
  __int64 v9; // rax
  char v10; // r12
  char v11; // r13
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+30h] [rbp-88h]
  __int64 v16; // [rsp+38h] [rbp-80h]

  v3 = a2;
  v4 = a1;
  if ( *(_BYTE *)(a1 + 372) && (a2 = PtInRect((const RECT *)(a1 + 356), *a3), v5 != a2) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, v4);
      WPP_RECORDER_AND_TRACE_SF_ddsdddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        v13,
        v14,
        v15,
        v16);
    }
  }
  else
  {
    if ( v3 != 4 || !*(_BYTE *)(v4 + 393) )
    {
      return 0;
    }
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 70528),
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
    }
  }
  return 1;
}
