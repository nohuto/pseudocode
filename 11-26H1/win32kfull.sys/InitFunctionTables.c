/*
 * XREFs of InitFunctionTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitFunctionTables(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  __int64 v3; // rdi
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // bx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int16 v22; // bx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int16 v28; // bx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int16 v33; // bx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 (__fastcall *v36)(struct tagWND *); // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 result; // rax

  v2 = WPP_GLOBAL_Control;
  v3 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xBu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v2, a2) + 21040);
  *(_QWORD *)(v7 + 280) = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v8) + 21040);
  *(_QWORD *)(v9 + 288) = 2LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v10) + 21040);
  *(_QWORD *)(v11 + 296) = 1LL;
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v12) + 21040);
  *(_QWORD *)(v13 + 304) = 0LL;
  v15 = *(_QWORD *)(W32GetUserSessionState(v13, v14) + 21040);
  *(_QWORD *)(v15 + 312) = 0LL;
  v17 = *(_WORD *)(W32GetUserSessionState(v15, v16) + 72444);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21040);
  *(_WORD *)(v20 + 334) = v17;
  v22 = *(_WORD *)(W32GetUserSessionState(v20, v21) + 72444) + 24;
  v25 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 21040);
  *(_WORD *)(v25 + 332) = v22;
  v27 = 32LL;
  v28 = *(_WORD *)(W32GetUserSessionState(v25, v26) + 72444) + 32;
  v31 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 21040);
  *(_WORD *)(v31 + 340) = v28;
  v33 = *(_WORD *)(W32GetUserSessionState(v31, v32) + 72444);
  v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 21040);
  *(_WORD *)(v37 + 330) = v33;
  do
  {
    v38 = W32GetUserSessionState(v37, v36);
    v36 = xxxUnusedFunctionId;
    v37 = v3++ & 0x1F;
    *(_QWORD *)(v38 + 8 * v37 + 72184) = xxxUnusedFunctionId;
    --v27;
  }
  while ( v27 );
  *(_QWORD *)(W32GetUserSessionState(v37, xxxUnusedFunctionId) + 72192) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v40, v39) + 72200) = xxxWrapMenuWindowProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapMenuWindowProc, v41) + 72208) = xxxWrapDesktopWndProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapDesktopWndProc, v42) + 72216) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v44, v43) + 72224) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v46, v45) + 72368) = xxxWrapSendMessage;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapSendMessage, v47) + 72320) = fnHkINLPCWPEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState(fnHkINLPCWPEXSTRUCT, v48) + 72328) = fnHkINLPCWPRETEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState(fnHkINLPCWPRETEXSTRUCT, v49) + 72376) = xxxSendMessageFF;
  *(_QWORD *)(W32GetUserSessionState(xxxSendMessageFF, v50) + 72384) = xxxSendMessageEx;
  *(_QWORD *)(W32GetUserSessionState(xxxSendMessageEx, v51) + 72392) = xxxWrapCallWindowProc;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapCallWindowProc, v52) + 72400) = xxxWrapSendMessageBSM;
  *(_QWORD *)(W32GetUserSessionState(xxxWrapSendMessageBSM, v53) + 72416) = xxxWrapSendNotifyMessage;
  result = W32GetUserSessionState(xxxWrapSendNotifyMessage, v54);
  *(_QWORD *)(result + 72424) = xxxWrapSendMessageCallback;
  return result;
}
