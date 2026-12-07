/*
 * XREFs of RecolorDeskPattern
 * Callers:
 *     SetDesktopPattern
 * Callees:
 *     __security_check_cookie
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreCreateDIBitmap
 *     GreMarkDeletableBrush
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall RecolorDeskPattern(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 CompatibleBitmap; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rsi
  __int64 v56; // rax
  __int64 v57; // r12
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rcx
  int v73; // ebx
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 PatternBrush; // rbx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rax
  __int64 v108; // rax
  unsigned int v110[3]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v111; // [rsp+84h] [rbp+13h]
  __int64 v112; // [rsp+8Ch] [rbp+1Bh]
  int v113; // [rsp+94h] [rbp+23h]
  int v114; // [rsp+98h] [rbp+27h]
  int v115; // [rsp+9Ch] [rbp+2Bh]
  char v116; // [rsp+A0h] [rbp+2Fh]
  char v117; // [rsp+A1h] [rbp+30h]
  char v118; // [rsp+A2h] [rbp+31h]
  char v119; // [rsp+A4h] [rbp+33h]
  char v120; // [rsp+A5h] [rbp+34h]
  char v121; // [rsp+A6h] [rbp+35h]

  v4 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 63928) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 63928);
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    v15 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), v9);
    v21 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21040);
    if ( *(_DWORD *)(v21 + 2220) )
    {
      v54 = W32GetUserSessionState(v21, v20, v22, v23);
      CompatibleBitmap = GreCreateCompatibleBitmapEx(
                           *(Gre::Base **)(*(_QWORD *)(v54 + 58104) + 64LL),
                           8u,
                           8u,
                           0,
                           0LL,
                           0LL);
    }
    else
    {
      v110[0] = 40;
      v114 = 2;
      v115 = 2;
      v110[1] = 8;
      v110[2] = 8;
      v111 = 65537LL;
      v112 = 0LL;
      v113 = 0;
      v24 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 21040);
      v116 = *(_BYTE *)(v24 + 4574);
      v28 = *(_QWORD *)(W32GetUserSessionState(v24, v25, v26, v27) + 21040);
      v117 = BYTE1(*(_DWORD *)(v28 + 4572));
      v32 = *(_QWORD *)(W32GetUserSessionState(v28, v29, v30, v31) + 21040);
      v118 = *(_BYTE *)(v32 + 4572);
      v36 = *(_QWORD *)(W32GetUserSessionState(v32, v33, v34, v35) + 21040);
      v119 = *(_BYTE *)(v36 + 4602);
      v40 = *(_QWORD *)(W32GetUserSessionState(v36, v37, v38, v39) + 21040);
      v120 = BYTE1(*(_DWORD *)(v40 + 4600));
      v44 = *(_QWORD *)(W32GetUserSessionState(v40, v41, v42, v43) + 21040);
      v121 = *(_BYTE *)(v44 + 4600);
      v48 = W32GetUserSessionState(v44, v45, v46, v47);
      CompatibleBitmap = GreCreateDIBitmap(
                           *(Gre::Base **)(*(_QWORD *)(v48 + 58104) + 64LL),
                           0,
                           0LL,
                           v110,
                           0,
                           0x30u,
                           0,
                           0LL,
                           0,
                           0LL,
                           0,
                           0LL);
    }
    v55 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v56 = W32GetUserSessionState(v51, v50, v52, v53);
      v57 = GreSelectBitmap(*(_QWORD *)(v56 + 44392), v55);
      v62 = *(_QWORD *)(W32GetUserSessionState(v59, v58, v60, v61) + 21040);
      v63 = *(_DWORD *)(v62 + 4572);
      v67 = W32GetUserSessionState(v62, v64, v65, v66);
      GreSetTextColor(*(_QWORD *)(v67 + 44392), v63);
      v72 = *(_QWORD *)(W32GetUserSessionState(v69, v68, v70, v71) + 21040);
      v73 = *(_DWORD *)(v72 + 4600);
      v77 = W32GetUserSessionState(v72, v74, v75, v76);
      GreSetBkColor(*(_QWORD *)(v77 + 44392), v73);
      v82 = *(_QWORD *)(W32GetUserSessionState(v79, v78, v80, v81) + 44384);
      v87 = W32GetUserSessionState(v84, v83, v85, v86);
      GreBitBltInternal(*(Gre::Base **)(v87 + 44392), 0, 0, 8, 8u, v82, 0, 0, 0xCC0020u, 0, 0);
      PatternBrush = GreCreatePatternBrush(v55);
      if ( PatternBrush )
      {
        v94 = *(_QWORD *)(W32GetUserSessionState(v89, v88, v91, v92) + 21040);
        if ( *(_QWORD *)(v94 + 4704) )
        {
          v97 = W32GetUserSessionState(v94, v93, v95, v96);
          GreMarkDeletableBrush(*(_QWORD *)(*(_QWORD *)(v97 + 21040) + 4704LL));
          v102 = W32GetUserSessionState(v99, v98, v100, v101);
          GreDeleteObject(*(_QWORD *)(*(_QWORD *)(v102 + 21040) + 4704LL));
        }
        GreMarkUndeletableBrush(PatternBrush);
        GreSetBrushOwner(PatternBrush, 0LL);
        v4 = 1;
        v89 = *(_QWORD *)(W32GetUserSessionState(v104, v103, v105, v106) + 21040);
        *(_QWORD *)(v89 + 4704) = PatternBrush;
      }
      v107 = W32GetUserSessionState(v89, v88, v91, v92);
      GreSelectBitmap(*(_QWORD *)(v107 + 44392), v57);
      GreDeleteObject(v55);
    }
    v108 = W32GetUserSessionState(v51, v50, v52, v53);
    GreSelectBitmap(*(_QWORD *)(v108 + 44384), v15);
  }
  return v4;
}
