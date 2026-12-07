/*
 * XREFs of FinalUserInit
 * Callers:
 *     xxxInitWindowStation
 * Callees:
 *     DestroyClass
 *     Get96DpiServerInfo
 *     GetCharDimensions
 *     GetSessionDpiServerInfo
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextColor
 *     MNSetupAnimationDC
 */

__int64 __fastcall FinalUserInit(int a1, int a2, __int64 a3)
{
  __int64 SessionDpiServerInfo; // r14
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rsi
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 CompatibleDC; // rbx
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // edx
  __int64 v33; // r8
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rbx
  __int64 v38; // rax
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rax
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // r8
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 Bitmap; // rbx
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // rcx
  int v61; // edx
  __int64 v62; // r8
  int v63; // edx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // rbx
  int v72; // edx
  __int64 v73; // r8
  __int64 v74; // rax
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  __int64 v78; // rax
  int v79; // edx
  int v80; // ecx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // rbx
  int v84; // edx
  __int64 v85; // r8
  __int64 v86; // rax
  int v87; // edx
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rax
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  __int64 v94; // rax
  int v95; // edx
  int v96; // ecx
  __int64 v97; // r8
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v104; // rcx
  struct _CALLPROCDATA ***i; // rbx
  __int64 v107; // rax
  __int64 v108; // r8
  __int64 v109; // r9
  struct tagPROCESSINFO *v110; // rcx

  SessionDpiServerInfo = GetSessionDpiServerInfo(a1, a2, a3);
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  *(_DWORD *)(SessionDpiServerInfo + 32) = GetCharDimensions(
                                             *(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 64LL),
                                             SessionDpiServerInfo + 40,
                                             (_DWORD *)(SessionDpiServerInfo + 36));
  v8 = Get96DpiServerInfo();
  v9 = *(_QWORD *)(v8 + 24);
  v13 = W32GetUserSessionState(v11, v10, v12);
  v14 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v13 + 58104) + 64LL), v9);
  v18 = W32GetUserSessionState(v16, v15, v17);
  *(_DWORD *)(v8 + 32) = GetCharDimensions(*(_QWORD *)(*(_QWORD *)(v18 + 58104) + 64LL), v8 + 40, (_DWORD *)(v8 + 36));
  v22 = W32GetUserSessionState(v20, v19, v21);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v22 + 58104) + 64LL), v14);
  v26 = W32GetUserSessionState(v24, v23, v25);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(v26 + 58104) + 56LL));
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 58104);
  *(_QWORD *)(v31 + 72) = CompatibleDC;
  v35 = *(_QWORD *)(W32GetUserSessionState(v31, v32, v33) + 58104);
  if ( !*(_QWORD *)(v35 + 72) )
  {
    return 0LL;
  }
  v37 = *(_QWORD *)(SessionDpiServerInfo + 24);
  v38 = W32GetUserSessionState(v35, v34, v36);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v38 + 58104) + 72LL), v37);
  v42 = W32GetUserSessionState(v40, v39, v41);
  GreSetDCOwnerEx(*(_QWORD *)(*(_QWORD *)(v42 + 58104) + 72LL), 0LL, 0LL, 0LL);
  LODWORD(v37) = 40 * *(_DWORD *)(SessionDpiServerInfo + 32);
  v46 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45) + 58104);
  *(_DWORD *)(v46 + 88) = v37;
  LODWORD(v37) = *(_DWORD *)(SessionDpiServerInfo + 36) + 2;
  v49 = *(_QWORD *)(W32GetUserSessionState(v46, v47, v48) + 58104);
  *(_DWORD *)(v49 + 92) = v37;
  v52 = *(_QWORD *)(W32GetUserSessionState(v49, v50, v51) + 58104);
  LODWORD(v37) = *(_DWORD *)(v52 + 92);
  v55 = W32GetUserSessionState(v52, v53, v54);
  Bitmap = GreCreateBitmap(*(unsigned int *)(*(_QWORD *)(v55 + 58104) + 88LL), (unsigned int)v37, 1LL, 1LL, 0LL);
  v60 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 58104);
  *(_QWORD *)(v60 + 80) = Bitmap;
  v64 = *(_QWORD *)(W32GetUserSessionState(v60, v61, v62) + 58104);
  if ( !*(_QWORD *)(v64 + 80) )
  {
    return 0LL;
  }
  v66 = W32GetUserSessionState(v64, v63, v65);
  GreSetBitmapOwner(*(_QWORD *)(*(_QWORD *)(v66 + 58104) + 80LL), 0LL);
  v70 = *(_QWORD *)(W32GetUserSessionState(v68, v67, v69) + 58104);
  v71 = *(_QWORD *)(v70 + 80);
  v74 = W32GetUserSessionState(v70, v72, v73);
  GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(v74 + 58104) + 72LL), v71);
  v78 = W32GetUserSessionState(v76, v75, v77);
  GreSetTextColor(*(_QWORD *)(*(_QWORD *)(v78 + 58104) + 72LL), 0);
  v82 = *(_QWORD *)(W32GetUserSessionState(v80, v79, v81) + 21040);
  v83 = *(_QWORD *)(v82 + 4944);
  v86 = W32GetUserSessionState(v82, v84, v85);
  GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v86 + 58104) + 72LL), v83);
  v90 = W32GetUserSessionState(v88, v87, v89);
  GreSetBkMode(*(_QWORD *)(*(_QWORD *)(v90 + 58104) + 72LL), 2);
  v94 = W32GetUserSessionState(v92, v91, v93);
  GreSetBkColor(*(_QWORD *)(*(_QWORD *)(v94 + 58104) + 72LL), 0xFFFFFF);
  v98 = W32GetUserSessionState(v96, v95, v97);
  MNSetupAnimationDC(v98 + 67016, v99, v100, v101);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v102);
  if ( CurrentProcessWin32Process )
  {
    v104 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  for ( i = (struct _CALLPROCDATA ***)(CurrentProcessWin32Process + 376);
        *i && (*((_DWORD *)(*i)[1] + 2) & 0x4000) == 0;
        DestroyClass(v110, i, v108, v109) )
  {
    v107 = PsGetCurrentProcessWin32Process(v104);
    v110 = (struct tagPROCESSINFO *)v107;
    if ( v107 )
    {
      v110 = (struct tagPROCESSINFO *)(((unsigned __int128)-(__int128)*(unsigned __int64 *)v107 >> 64) & v107);
    }
  }
  return 1LL;
}
