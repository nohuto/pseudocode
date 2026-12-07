/*
 * XREFs of InitFunctionTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitFunctionTables(__int64 a1, int a2, __int64 a3)
{
  int v3; // ecx
  __int64 v4; // rdi
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r8
  __int16 v23; // bx
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // r8
  __int16 v30; // bx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rsi
  __int16 v38; // bx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rcx
  int v43; // edx
  __int64 v44; // r8
  __int16 v45; // bx
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 (__fastcall *v49)(struct tagWND *); // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  int v56; // edx
  __int64 v57; // r8
  int v58; // edx
  __int64 v59; // r8
  int v60; // edx
  int v61; // ecx
  __int64 v62; // r8
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  int v66; // edx
  __int64 v67; // r8
  int v68; // edx
  __int64 v69; // r8
  int v70; // edx
  __int64 v71; // r8
  int v72; // edx
  __int64 v73; // r8
  int v74; // edx
  __int64 v75; // r8
  int v76; // edx
  __int64 v77; // r8
  int v78; // edx
  __int64 v79; // r8
  int v80; // edx
  __int64 v81; // r8
  __int64 result; // rax

  v3 = (int)WPP_GLOBAL_Control;
  v4 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xBu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(v3, a2, a3) + 21040);
  *(_QWORD *)(v8 + 280) = 0LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v8, v9, v10) + 21040);
  *(_QWORD *)(v11 + 288) = 2LL;
  v14 = *(_QWORD *)(W32GetUserSessionState(v11, v12, v13) + 21040);
  *(_QWORD *)(v14 + 296) = 1LL;
  v17 = *(_QWORD *)(W32GetUserSessionState(v14, v15, v16) + 21040);
  *(_QWORD *)(v17 + 304) = 0LL;
  v20 = *(_QWORD *)(W32GetUserSessionState(v17, v18, v19) + 21040);
  *(_QWORD *)(v20 + 312) = 0LL;
  v23 = *(_WORD *)(W32GetUserSessionState(v20, v21, v22) + 72444);
  v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 21040);
  *(_WORD *)(v27 + 334) = v23;
  v30 = *(_WORD *)(W32GetUserSessionState(v27, v28, v29) + 72444) + 24;
  v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 21040);
  *(_WORD *)(v34 + 332) = v30;
  v37 = 32LL;
  v38 = *(_WORD *)(W32GetUserSessionState(v34, v35, v36) + 72444) + 32;
  v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 21040);
  *(_WORD *)(v42 + 340) = v38;
  v45 = *(_WORD *)(W32GetUserSessionState(v42, v43, v44) + 72444);
  v50 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48) + 21040);
  *(_WORD *)(v50 + 330) = v45;
  do
  {
    v52 = W32GetUserSessionState(v50, (_DWORD)v49, v51);
    v49 = xxxUnusedFunctionId;
    v50 = v4++ & 0x1F;
    *(_QWORD *)(v52 + 8 * v50 + 72184) = xxxUnusedFunctionId;
    --v37;
  }
  while ( v37 );
  *(_QWORD *)(W32GetUserSessionState(v50, (unsigned int)xxxUnusedFunctionId, v51) + 72192) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v54, v53, v55) + 72200) = xxxWrapMenuWindowProc;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxWrapMenuWindowProc, v56, v57) + 72208) = xxxWrapDesktopWndProc;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxWrapDesktopWndProc, v58, v59) + 72216) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 72224) = xxxWrapRealDefWindowProc;
  *(_QWORD *)(W32GetUserSessionState(v64, v63, v65) + 72368) = xxxWrapSendMessage;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxWrapSendMessage, v66, v67) + 72320) = fnHkINLPCWPEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)fnHkINLPCWPEXSTRUCT, v68, v69) + 72328) = fnHkINLPCWPRETEXSTRUCT;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)fnHkINLPCWPRETEXSTRUCT, v70, v71) + 72376) = xxxSendMessageFF;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxSendMessageFF, v72, v73) + 72384) = xxxSendMessageEx;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxSendMessageEx, v74, v75) + 72392) = xxxWrapCallWindowProc;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxWrapCallWindowProc, v76, v77) + 72400) = xxxWrapSendMessageBSM;
  *(_QWORD *)(W32GetUserSessionState((unsigned int)xxxWrapSendMessageBSM, v78, v79) + 72416) = xxxWrapSendNotifyMessage;
  result = W32GetUserSessionState((unsigned int)xxxWrapSendNotifyMessage, v80, v81);
  *(_QWORD *)(result + 72424) = xxxWrapSendMessageCallback;
  return result;
}
