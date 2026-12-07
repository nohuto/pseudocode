/*
 * XREFs of xxxDrawState
 * Callers:
 *     xxxDrawMenuItem
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     BltColor
 *     GetDpiServerInfoForCurrentThread
 *     GreExtGetObjectW
 *     GreGetHFONT
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextCharacterExtra
 *     GreGetTextColor
 *     GrePatBlt
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     memset_0
 *     MNIspItemValid
 *     xxxRealDrawMenuItem
 */

__int64 __fastcall xxxDrawState(
        Gre::Base *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        LONG a5,
        unsigned int a6,
        int a7,
        unsigned int a8)
{
  unsigned int v8; // ebx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r15d
  int v14; // esi
  int v15; // r14d
  int v16; // ebx
  Gre::Base *v17; // r12
  unsigned int Layout; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  signed int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 Bitmap; // rdi
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 UserSessionState; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // ebx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rcx
  LONG v67; // edi
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rcx
  int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rax
  int TextCharacterExtra; // ebx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rax
  unsigned __int16 v83; // ax
  __int64 v84; // rbx
  __int64 v85; // rbx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v96; // rax
  __int64 v97; // rdx
  ULONG_PTR v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  struct tagTHREADINFO *v101; // rax
  int v102; // ebx
  int TextColor; // eax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // r10
  Gre::Base *v109; // rbx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // r9
  __int64 v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  __int64 v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  __int64 v133; // r9
  __int64 v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // r9
  __int64 v143; // rax
  __int64 v144; // rcx
  __int64 v145; // rbx
  __int64 v146; // rdx
  __int64 v147; // r8
  __int64 v148; // r9
  __int64 v149; // rsi
  __int64 v150; // rcx
  __int64 v151; // rsi
  __int64 v152; // rdx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r8
  __int64 v159; // r9
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rax
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r8
  __int64 v169; // r9
  __int64 v170; // rax
  unsigned int v171; // r9d
  __int64 v172; // rax
  int v173; // eax
  unsigned int v174; // ebx
  __int64 v176; // [rsp+50h] [rbp-B0h] BYREF
  int v177; // [rsp+58h] [rbp-A8h]
  int v178; // [rsp+5Ch] [rbp-A4h]
  unsigned int v179; // [rsp+60h] [rbp-A0h]
  int v180; // [rsp+64h] [rbp-9Ch]
  int TextAlign; // [rsp+68h] [rbp-98h]
  unsigned int v182; // [rsp+6Ch] [rbp-94h]
  __int64 v183; // [rsp+70h] [rbp-90h]
  __int64 *v184; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v186; // [rsp+90h] [rbp-70h]
  ULONG_PTR v187; // [rsp+98h] [rbp-68h]
  __int64 v188; // [rsp+A0h] [rbp-60h] BYREF
  int v189; // [rsp+A8h] [rbp-58h]
  int v190; // [rsp+ACh] [rbp-54h]
  __int64 v191; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v193[46]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v194; // [rsp+FEh] [rbp-2h]
  int v195; // [rsp+100h] [rbp+0h]

  v8 = a8;
  v179 = a4;
  v184 = a3;
  v183 = a2;
  v10 = a4;
  v187 = 0LL;
  v176 = 0LL;
  v177 = 0;
  TextAlign = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( (a8 & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(1LL, a2, a3, a4) + 21040);
    if ( *(_WORD *)(v12 + 6996) == 1
      || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, a3, a4) + 21040) + 2188LL) )
    {
      v8 = a8 & 0xFFFFFFCF | 0x10;
    }
  }
  v13 = a6;
  v14 = v8 | 0x80;
  if ( (v8 & 0x170) == 0 )
  {
    v14 = v8;
  }
  if ( !a6 )
  {
    return 1LL;
  }
  v15 = a7;
  if ( !a7 )
  {
    return 1LL;
  }
  v186 = -1LL;
  v191 = 0LL;
  v16 = v14 & 0x80;
  v178 = v16;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( (v14 & 0x80) != 0 )
  {
    v17 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(1LL, 128LL, a3, a4) + 58104) + 72LL);
    GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
    Layout = GreGetLayout((__int64)a1);
    if ( Layout != -1 )
    {
      GreSetLayout((__int64)v17, a6, Layout);
    }
    v23 = a6 + 1;
    v25 = *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 58104);
    if ( *(_DWORD *)(v25 + 88) < (signed int)(a6 + 1)
      || (v25 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 58104), *(_DWORD *)(v25 + 92) < a7) )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 58104);
      if ( *(_DWORD *)(v29 + 92) <= a7 )
      {
        v32 = a7;
      }
      else
      {
        v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 58104);
        v32 = *(_DWORD *)(v29 + 92);
      }
      v34 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 58104);
      if ( *(_DWORD *)(v34 + 88) <= v23 )
      {
        v37 = (unsigned int)v23;
      }
      else
      {
        v37 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v34, v33, v35, v36) + 58104) + 88LL);
      }
      Bitmap = GreCreateBitmap(v37, v32, 1LL, 1LL, 0LL);
      if ( Bitmap )
      {
        UserSessionState = W32GetUserSessionState(v39, v38, v41, v42);
        v44 = GreSelectBitmap(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 72LL), Bitmap);
        GreDeleteObject(v44);
        GreSetBitmapOwner(Bitmap, 0LL);
        v50 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47, v48) + 58104);
        if ( *(_DWORD *)(v50 + 88) > v23 )
        {
          v50 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 58104);
          v23 = *(_DWORD *)(v50 + 88);
        }
        v53 = *(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 58104);
        *(_DWORD *)(v53 + 88) = v23;
        v58 = *(_QWORD *)(W32GetUserSessionState(v53, v54, v55, v56) + 58104);
        if ( *(_DWORD *)(v58 + 92) <= a7 )
        {
          v61 = a7;
        }
        else
        {
          v58 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59, v60) + 58104);
          v61 = *(_DWORD *)(v58 + 92);
        }
        v25 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59, v60) + 58104);
        *(_DWORD *)(v25 + 92) = v61;
      }
      else
      {
        v62 = *(_QWORD *)(W32GetUserSessionState(v39, v38, v41, v42) + 58104);
        v13 = *(_DWORD *)(v62 + 88) - 1;
        v25 = *(_QWORD *)(W32GetUserSessionState(v62, v63, v64, v65) + 58104);
        v15 = *(_DWORD *)(v25 + 92);
      }
    }
    v66 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 58104);
    v67 = *(_DWORD *)(v66 + 92);
    v71 = *(_QWORD *)(W32GetUserSessionState(v66, v68, v69, v70) + 58104);
    v72 = *(_DWORD *)(v71 + 88);
    v76 = W32GetUserSessionState(v71, v73, v74, v75);
    GrePatBlt(*(Gre::Base **)(*(_QWORD *)(v76 + 58104) + 72LL), 0, 0, v72, v67, 16711778);
    TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
    v82 = W32GetUserSessionState(v79, v78, v80, v81);
    GreSetTextCharacterExtra(*(_QWORD *)(*(_QWORD *)(v82 + 58104) + 72LL), TextCharacterExtra);
    TextAlign = GreGetTextAlign((__int64)v17);
    v83 = GreGetTextAlign((__int64)a1);
    GreSetTextAlign((__int64)v17, TextAlign ^ ((unsigned __int16)TextAlign ^ v83) & 0x106);
    v84 = *(_QWORD *)(GetDpiServerInfoForCurrentThread() + 24);
    if ( GreGetHFONT((__int64)a1) != v84 )
    {
      v85 = GreSelectFont(a1, v84);
      GreSelectFont(a1, v85);
      v90 = W32GetUserSessionState(v87, v86, v88, v89);
      v187 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v90 + 58104) + 72LL), v85);
      BugCheckParameter3[0] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v92, v91, v93, v94) + 58104) + 72LL);
      BugCheckParameter3[1] = v187;
      if ( v186 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(
          0x164u,
          0x12uLL,
          (ULONG_PTR)BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter3,
          (ULONG_PTR)BugCheckParameter4);
      }
      v96 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v96 + 47);
      *((_QWORD *)v96 + 47) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)BugCheckParameter3;
      v186 = (__int64)SelectFont;
    }
    v16 = v178;
    v10 = v179;
  }
  else
  {
    v17 = a1;
    GreGetDCPoint((__int64)a1, 4LL, (__int64)&v176);
    GreSetViewportOrg((__int64)a1, v10 + v176, a5 + HIDWORD(v176));
  }
  v182 = xxxRealDrawMenuItem(v17, v184, v13, v15, 0, v14);
  if ( v186 != -1 )
  {
    v101 = PtiCurrent();
    v98 = BugCheckParameter2[0];
    *((_QWORD *)v101 + 47) = BugCheckParameter2[0];
    v186 = -1LL;
  }
  if ( v16
    || (v102 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v98, v97, v99, v100) + 21040) + 4636LL),
        TextColor = GreGetTextColor((__int64)v17),
        v180 = 0,
        TextColor == v102) )
  {
    v180 = 1;
  }
  if ( MNIspItemValid(*v184, v184[1]) )
  {
    v109 = *(Gre::Base **)(*(_QWORD *)v108 + 96LL);
    if ( v109 )
    {
      memset_0(v193, 0, 0x68uLL);
      if ( (unsigned int)GreExtGetObjectW(v109, 104, (__int64)v193) != 104 || v194 != 32 || (v177 = 1, v195) )
      {
        v177 = 0;
      }
    }
  }
  v111 = *(_QWORD *)(W32GetUserSessionState(v105, v104, v106, v107) + 58104);
  if ( v17 == *(Gre::Base **)(v111 + 72) )
  {
    v114 = W32GetUserSessionState(v111, v110, v112, v113);
    GreSetBkColor(*(_QWORD *)(*(_QWORD *)(v114 + 58104) + 72LL), 0xFFFFFF);
    v119 = W32GetUserSessionState(v116, v115, v117, v118);
    GreSetTextColor(*(_QWORD *)(*(_QWORD *)(v119 + 58104) + 72LL), 0);
    v124 = *(_QWORD *)(W32GetUserSessionState(v121, v120, v122, v123) + 44216);
    v129 = W32GetUserSessionState(v126, v125, v127, v128);
    GreSelectBrush(*(_QWORD *)(*(_QWORD *)(v129 + 58104) + 72LL), v124);
    v134 = W32GetUserSessionState(v131, v130, v132, v133);
    GreSetBkMode(*(_QWORD *)(*(_QWORD *)(v134 + 58104) + 72LL), 2);
  }
  if ( v178 )
  {
    if ( v187 )
    {
      GreSelectFont(v17, v187);
    }
    GreSetTextAlign((__int64)v17, TextAlign);
    if ( (v14 & 0x10) != 0 )
    {
      v188 = 0LL;
      v189 = v13;
      v190 = v15;
      v139 = *(_QWORD *)(W32GetUserSessionState(v136, v135, v137, v138) + 21040);
      v191 = *(_QWORD *)(v139 + 4944);
      v143 = W32GetUserSessionState(v139, v140, v141, v142);
      GrePolyPatBlt(*(_QWORD *)(*(_QWORD *)(v143 + 58104) + 72LL), 16384137, (struct _POLYPATBLT *)&v188, 1);
    }
    if ( (v14 & 0x100) != 0 )
    {
      v144 = *(_QWORD *)(W32GetUserSessionState(v136, v135, v137, v138) + 58104);
      v145 = *(_QWORD *)(v144 + 72);
      v149 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v144, v146, v147, v148) + 21040) + 4824LL);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      v150 = *(_QWORD *)(W32GetUserSessionState(v136, v135, v137, v138) + 58104);
      v151 = *(_QWORD *)(v150 + 72);
      v155 = W32GetUserSessionState(v150, v152, v153, v154);
      BltColor(a1, *(_QWORD *)(*(_QWORD *)(v155 + 21040) + 4856LL), v151, v10 + 1, a5 + 1, v13, v15, 0, 0, 1u);
      v160 = *(_QWORD *)(W32GetUserSessionState(v157, v156, v158, v159) + 58104);
      v145 = *(_QWORD *)(v160 + 72);
      v164 = W32GetUserSessionState(v160, v161, v162, v163);
      v10 = v179;
      v149 = *(_QWORD *)(*(_QWORD *)(v164 + 21040) + 4824LL);
    }
    else
    {
      if ( (v14 & 0x40) != 0 )
      {
        v165 = W32GetUserSessionState(v136, v135, v137, v138);
        v149 = v183;
        BltColor(a1, v183, *(_QWORD *)(*(_QWORD *)(v165 + 58104) + 72LL), v10, a5, v13, v15, 0, 0, 1u);
        v170 = W32GetUserSessionState(v167, v166, v168, v169);
        v171 = v10 + 1;
        v145 = *(_QWORD *)(*(_QWORD *)(v170 + 58104) + 72LL);
LABEL_60:
        BltColor(a1, v149, v145, v171, a5, v13, v15, 0, 0, 1u);
        GreSetLayout((__int64)v17, 0xFFFFFFFFLL, 0LL);
        if ( v177 )
        {
          GreGetDCPoint((__int64)a1, 4LL, (__int64)&v176);
          GreSetViewportOrg((__int64)a1, v10 + v176, a5 + HIDWORD(v176));
          v173 = xxxRealDrawMenuItem(a1, v184, v13, v15, 1, v180);
          v174 = v173 & v182;
          GreSetViewportOrg((__int64)a1, v176, SHIDWORD(v176));
        }
        else
        {
          return v182;
        }
        return v174;
      }
      v172 = W32GetUserSessionState(v136, v135, v137, v138);
      v149 = v183;
      v145 = *(_QWORD *)(*(_QWORD *)(v172 + 58104) + 72LL);
    }
    v171 = v10;
    goto LABEL_60;
  }
  if ( v177 )
  {
    xxxRealDrawMenuItem(v17, v184, v13, v15, 1, v180);
  }
  GreSetViewportOrg((__int64)v17, v176, SHIDWORD(v176));
  return 1LL;
}
