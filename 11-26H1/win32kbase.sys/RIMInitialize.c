/*
 * XREFs of RIMInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     RIMInitOneCoreEditionData
 */

__int64 __fastcall RIMInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  int v57; // ebx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  int v77; // ebx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  int v87; // ebx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *(_QWORD *)(UserSessionState + 32) = 0LL;
  *(_QWORD *)(UserSessionState + 40) = 0LL;
  v7 = W32GetUserSessionState(v5, v4, v6);
  *(_QWORD *)(v7 + 48) = 0LL;
  *(_QWORD *)(v7 + 56) = 0LL;
  v11 = W32GetUserSessionState(v9, v8, v10);
  *(_QWORD *)(v11 + 80) = 0LL;
  *(_QWORD *)(v11 + 88) = 0LL;
  v15 = W32GetUserSessionState(v13, v12, v14);
  *(_QWORD *)(v15 + 96) = 0LL;
  *(_QWORD *)(v15 + 104) = 0LL;
  *(_BYTE *)(W32GetUserSessionState(v17, v16, v18) + 176) = 1;
  *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 28) = 18;
  v25 = W32GetUserSessionState(v23, v22, v24);
  *(_QWORD *)(v25 + 64) = 0LL;
  *(_QWORD *)(v25 + 72) = 0LL;
  RIMInitOneCoreEditionData(v27, v26, v28);
  *(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 232) = 0;
  *(_DWORD *)(W32GetUserSessionState(v33, v32, v34) + 236) = 3;
  *(_QWORD *)(W32GetUserSessionState(v36, v35, v37) + 248) = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v39, v38, v40) + 264) = 0;
  *(_DWORD *)(W32GetUserSessionState(v42, v41, v43) + 272) = 1;
  v47 = (unsigned __int8)IsMouseIVEnabled(v45, v44, v46);
  *(_DWORD *)(W32GetUserSessionState(v49, v48, v50) + 268) = v47;
  *(_DWORD *)(W32GetUserSessionState(v52, v51, v53) + 280) = 2;
  v57 = (unsigned __int8)IsKeyboardIVEnabled(v55, v54, v56);
  *(_DWORD *)(W32GetUserSessionState(v59, v58, v60) + 276) = v57;
  *(_DWORD *)(W32GetUserSessionState(v62, v61, v63) + 288) = 16;
  v67 = (unsigned __int8)IsTouchIVEnabled(v65, v64, v66);
  *(_DWORD *)(W32GetUserSessionState(v69, v68, v70) + 284) = v67;
  *(_DWORD *)(W32GetUserSessionState(v72, v71, v73) + 296) = 4;
  v77 = (unsigned __int8)IsPenIVEnabled(v75, v74, v76);
  *(_DWORD *)(W32GetUserSessionState(v79, v78, v80) + 292) = v77;
  *(_DWORD *)(W32GetUserSessionState(v82, v81, v83) + 304) = 8;
  v87 = (unsigned __int8)IsPTPIVEnabled(v85, v84, v86);
  *(_DWORD *)(W32GetUserSessionState(v89, v88, v90) + 300) = v87;
  *(_BYTE *)(W32GetUserSessionState(v92, v91, v93) + 160) = 1;
  return 0LL;
}
