/*
 * XREFs of ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 *     ?CombineOldNewVis@@YAHPEAUHRGN__@@00II@Z
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SwpCalcVisRgn@@YAHPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     DeleteOldRedirectionBitmap
 *     GetOldRedirectionBitmap
 *     GetRedirectionBitmap
 *     GreBitBltInternal
 *     GreClientRgnDone
 *     GreHintDCWnd
 *     GreRedrawSpriteOverlapPresent
 *     GreUnlockDisplayArea
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRgnWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRgn
 *     UnionRect
 *     UpdateSpriteArea
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall zzzBltValidBits(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  __int64 v5; // r15
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  int v8; // edi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  Gre::Base *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v16; // rbx
  __int64 *v17; // r14
  int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  Gre::Base *v23; // r13
  struct tagWND *v24; // rsi
  __int64 v25; // r8
  __int64 v26; // r9
  const struct tagTHREADINFO *v27; // rax
  char v28; // bl
  unsigned int v29; // r14d
  unsigned int v30; // r12d
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rsi
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // r15d
  __int64 v41; // r14
  bool v42; // sf
  __int64 *v43; // rdi
  int v44; // ebx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct tagWND *v48; // r8
  __int64 v49; // r9
  int v50; // edi
  int v51; // ebx
  int v52; // r13d
  int v53; // r12d
  __int64 v54; // rcx
  int v55; // r12d
  int v56; // eax
  unsigned int v57; // r13d
  unsigned int v58; // ebx
  unsigned int v59; // edi
  __int64 v60; // rax
  __int64 v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  int v72; // r12d
  unsigned int v73; // edi
  struct tagWND *v74; // r13
  __int64 v75; // rax
  struct tagWND *v76; // rdi
  __int64 v77; // rdi
  __int64 v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rax
  __int64 v89; // rax
  HRGN v90; // rdi
  HRGN v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rax
  __int64 v97; // r9
  __int64 v98; // rcx
  __int64 v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // r9
  int v105; // edi
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rbx
  __int64 v112; // rax
  __int64 v113; // r9
  __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rdi
  __int64 v118; // r8
  __int64 v119; // r9
  __int64 v120; // rbx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rax
  struct tagWND *v126; // rbx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rax
  unsigned int v133; // ebx
  __int64 v134; // rax
  __int64 v135; // rdi
  __int64 OldRedirectionBitmap; // r12
  int v137; // r13d
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // r8
  __int64 v141; // r9
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // r8
  __int64 v145; // r9
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  Gre::Base *v150; // r9
  __int64 v151; // rax
  __int64 v152; // r9
  __int64 v153; // r8
  struct tagWND *v154; // rbx
  __int64 v155; // rax
  int v156; // r13d
  int v157; // r14d
  int v158; // r12d
  __int64 v159; // rsi
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // r9
  __int64 v164; // rax
  _OWORD *v165; // rbx
  Gre::Base *v166; // rdi
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // r8
  __int64 v170; // r9
  __int64 v171; // rax
  __int64 v172; // rbx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // r8
  __int64 v176; // r9
  __int64 v177; // rbx
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // r8
  __int64 v181; // r9
  __int64 v182; // rax
  unsigned int v183; // ebx
  int v184; // edi
  __int64 v185; // rbx
  int v186; // edx
  __int64 v187; // rdi
  __int64 v188; // rdx
  __int64 v189; // rcx
  __int64 v190; // r8
  __int64 v191; // r9
  __int64 v192; // rbx
  __int64 v193; // rdx
  __int64 v194; // rcx
  __int64 v195; // r8
  __int64 v196; // r9
  __int64 v197; // rax
  __int64 v198; // rdi
  __int64 v199; // rdx
  __int64 v200; // rcx
  __int64 v201; // r8
  __int64 v202; // r9
  __int64 v203; // rax
  __int64 v204; // rdx
  __m128i v205; // xmm0
  int v206; // ecx
  int v207; // edx
  int v208; // eax
  __int64 v209; // rbx
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // r8
  __int64 v213; // r9
  __int64 v214; // rax
  __int64 v215; // rdx
  __int64 v216; // rcx
  __int64 v217; // r8
  __int64 v218; // r9
  __int64 v219; // rax
  __int64 v220; // rax
  HRGN v221; // rdx
  __int64 v222; // r8
  __int64 v223; // r9
  __int64 v224; // [rsp+28h] [rbp-E0h]
  int v225; // [rsp+68h] [rbp-A0h]
  int v226; // [rsp+6Ch] [rbp-9Ch]
  int valid; // [rsp+70h] [rbp-98h]
  int v228; // [rsp+70h] [rbp-98h]
  struct tagWND *v229; // [rsp+78h] [rbp-90h] BYREF
  int v230; // [rsp+80h] [rbp-88h]
  int v231; // [rsp+84h] [rbp-84h]
  Gre::Base *v232; // [rsp+88h] [rbp-80h]
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  int v234; // [rsp+A8h] [rbp-60h]
  __int64 v235; // [rsp+B0h] [rbp-58h]
  __int64 v236; // [rsp+B8h] [rbp-50h]
  HRGN v237; // [rsp+C0h] [rbp-48h]
  struct tagWND *v238; // [rsp+C8h] [rbp-40h]
  char v239[8]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v240; // [rsp+D8h] [rbp-30h]
  __int64 v241; // [rsp+E0h] [rbp-28h]
  RECT rcSrc1; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-10h] BYREF

  v241 = a1;
  v232 = 0LL;
  rcDst = 0LL;
  v4 = 0;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn();
  valid = BltValidInit((struct tagSMWP *)v5);
  if ( !valid )
  {
    goto LABEL_2;
  }
  v16 = *(_QWORD *)(v5 + 40);
  v17 = 0LL;
  v18 = *(_DWORD *)(v5 + 28) - 1;
  if ( v18 < 0 )
  {
    goto LABEL_2;
  }
  do
  {
    v20 = HMValidateHandleNoSecure(*(_QWORD *)v16, 1);
    v22 = (_QWORD *)v20;
    if ( v20 && *(_QWORD *)(v20 + 104) && (unsigned int)IsStillWindowC(*(HWND *)(v16 + 8), v21) )
    {
      if ( *(_QWORD *)(v16 + 112) == 2LL )
      {
        if ( (*(_BYTE *)(v22[5] + 31LL) & 1) == 0 )
        {
          goto LABEL_148;
        }
        v7 = v22[3];
        v203 = 0LL;
        if ( v7 )
        {
          v204 = *(_QWORD *)(v7 + 8);
          if ( v204 )
          {
            v203 = *(_QWORD *)(v204 + 24);
          }
        }
        if ( v22[13] != v203 )
        {
LABEL_148:
          *(_QWORD *)(v16 + 112) = 0LL;
        }
      }
      if ( !v17 )
      {
        v17 = (__int64 *)v16;
      }
    }
    else
    {
      *(_QWORD *)v16 = 0LL;
      *(_DWORD *)(v16 + 32) = 6159;
    }
    v16 += 168LL;
    --v18;
  }
  while ( v18 >= 0 );
  v23 = 0LL;
  if ( v17 )
  {
    v24 = *(struct tagWND **)(_HMObjectFromHandle(*v17) + 104);
    v238 = v24;
    zzzChangeStates(v24, (struct tagSMWP *)v5, v25, v26);
    v231 = 0;
    v27 = PtiCurrent();
    if ( !(unsigned int)IsThreadDesktopComposed(v27) )
    {
      v184 = *(_DWORD *)(v5 + 28) - 1;
      v185 = *(_QWORD *)(v5 + 40);
      if ( v184 >= 0 )
      {
        do
        {
          if ( *(_QWORD *)v185 )
          {
            if ( (*(_DWORD *)(v185 + 32) & 8) == 0 )
            {
              _HMObjectFromHandle(*(_QWORD *)v185);
              v186 = *(_DWORD *)(v185 + 72);
              if ( v186 || *(_DWORD *)(v185 + 76) )
              {
                v206 = -*(_DWORD *)(v185 + 76);
                v207 = -v186;
                rcSrc2 = *(RECT *)(v185 + 56);
                v205 = (__m128i)rcSrc2;
                rcSrc2.right += v207;
                rcSrc2.bottom += v206;
                rcSrc2.top += v206;
                rcSrc1 = (RECT)v205;
                rcSrc2.left = v207 + _mm_cvtsi128_si32(v205);
                UnionRect(&rcDst, &rcSrc1, &rcSrc2);
                v4 = 1;
              }
            }
          }
          v185 += 168LL;
          --v184;
        }
        while ( v184 >= 0 );
        v231 = v4;
      }
    }
    v28 = *(_BYTE *)(*((_QWORD *)v24 + 5) + 31LL) & 2;
    v29 = ~((unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) >> 14) & 2;
    v225 = v29;
    zzzLockDisplayAreaAndInvalidateDCCache(
      v24,
      v28 != 0 ? 28 : 26,
      (int *)((unsigned __int64)&rcDst & -(__int64)(v4 != 0)));
    v30 = 96;
    v226 = 96;
    v35 = W32GetUserSessionState(v32, v31, v33, v34);
    v36 = *(_QWORD *)(v5 + 40);
    v235 = v36;
    v221 = *(HRGN *)(v35 + 64432);
    LODWORD(v35) = *(_DWORD *)(v5 + 28) - 1;
    v237 = v221;
    v234 = v35;
    if ( (int)v35 >= 0 )
    {
      v37 = valid;
      v225 = v29;
      while ( 1 )
      {
        v19 = *(_QWORD *)v36;
        v228 = --v37;
        if ( *(_QWORD *)v36 )
        {
          break;
        }
LABEL_42:
        v36 += 168LL;
        v42 = --v234 < 0;
        v235 = v36;
        if ( v42 )
        {
          v5 = v241;
          goto LABEL_44;
        }
      }
      if ( (*(_DWORD *)(v36 + 32) & 8) != 0 )
      {
LABEL_41:
        v37 = v228;
        goto LABEL_42;
      }
      _HMObjectFromHandle(v19);
      v225 = v29 | 1;
      v38 = _HMObjectFromHandle(*(_QWORD *)v36);
      v40 = *(_DWORD *)(v36 + 88);
      v41 = v38;
      v236 = v38;
      v230 = v40;
      if ( (*(_BYTE *)(*(_QWORD *)(v38 + 40) + 26LL) & 8) != 0 )
      {
        if ( !GetRedirectionBitmap(v38) && (*(_BYTE *)(*(_QWORD *)(v41 + 40) + 27LL) & 0x20) == 0 )
        {
          goto LABEL_36;
        }
        v39 = *(unsigned int *)(*(_QWORD *)(v41 + 40) + 232LL);
        if ( (v39 & 2) == 0 && (*(_DWORD *)(v36 + 156) & 7) == 0 )
        {
          goto LABEL_36;
        }
        *(_DWORD *)(v41 + 380) |= 0x4000u;
      }
      v45 = W32GetUserSessionState(v39, v221, v222, v223);
      if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v41, *(HRGN *)(v45 + 64440)) )
      {
        v40 |= 1u;
        v230 = v40;
      }
      if ( (v40 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v41 + 40) + 136LL) != 1LL )
      {
        v50 = *(_DWORD *)(v36 + 56);
        v51 = *(_DWORD *)(v36 + 64);
        if ( v51 > v50 )
        {
          v52 = *(_DWORD *)(v36 + 60);
          v53 = *(_DWORD *)(v36 + 68);
          if ( v53 > v52 )
          {
            v54 = *(unsigned int *)(v36 + 76);
            v55 = v53 - v54;
            v56 = *(_DWORD *)(v36 + 72);
            v57 = v52 - v54;
            v58 = v51 - v56;
            v59 = v50 - v56;
            v60 = W32GetUserSessionState(v54, v46, v48, v49);
            LODWORD(v224) = v55;
            GreSetRectRgn(*(_QWORD *)(v60 + 64448), v59, v57, v58, v224);
            v61 = *(_QWORD *)(v36 + 96);
            v66 = *(_QWORD *)(W32GetUserSessionState(v63, v62, v64, v65) + 64448);
            v71 = W32GetUserSessionState(v68, v67, v69, v70);
            v72 = 0;
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v71 + 64456), v66, v61, 1LL) >= 2 )
            {
              if ( (v226 & 0x20) != 0
                || (v187 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 64464),
                    v192 = *(_QWORD *)(W32GetUserSessionState(v189, v188, v190, v191) + 64456),
                    v197 = W32GetUserSessionState(v194, v193, v195, v196),
                    (unsigned int)GreCombineRgn(*(_QWORD *)(v197 + 64456), v192, v187, 4LL) > 1) )
              {
                v73 = *(_DWORD *)(v36 + 72);
                if ( v73 || *(_DWORD *)(v36 + 76) )
                {
                  v133 = *(_DWORD *)(v36 + 76);
                  v134 = W32GetUserSessionState(v47, v46, v48, v49);
                  GreOffsetRgn(*(_QWORD *)(v134 + 64456), v73, v133);
                }
                v74 = (struct tagWND *)v41;
                v48 = 0LL;
                while ( 1 )
                {
                  v75 = *((_QWORD *)v74 + 5);
                  v76 = *(struct tagWND **)(v75 + 136);
                  if ( v76 == (struct tagWND *)1 )
                  {
                    break;
                  }
                  if ( v76 )
                  {
                    v229 = *(struct tagWND **)(v75 + 136);
                    if ( v48 )
                    {
                      v208 = PhysicalToLogicalInPlaceRgn(v48, (__int64 *)&v229);
                      v76 = v229;
                      v72 = v208;
                    }
                    v177 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 64456);
                    v182 = W32GetUserSessionState(v179, v178, v180, v181);
                    v183 = GreCombineRgn(*(_QWORD *)(v182 + 64456), v177, (__int64)v76, 4LL);
                    if ( v72 )
                    {
                      GreDeleteObject((__int64)v76);
                    }
                    v72 = 0;
                    if ( v183 < 2 )
                    {
                      break;
                    }
                    v48 = v74;
                  }
                  v74 = (struct tagWND *)*((_QWORD *)v74 + 13);
                  if ( !v74 || (*(_BYTE *)(*((_QWORD *)v74 + 5) + 31LL) & 2) != 0 )
                  {
                    v77 = *(_QWORD *)(v36 + 120);
                    if ( !v77
                      || (v209 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 64456),
                          v214 = W32GetUserSessionState(v211, v210, v212, v213),
                          (unsigned int)GreCombineRgn(*(_QWORD *)(v214 + 64456), v209, v77, 4LL) >= 2) )
                    {
                      v78 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 64440);
                      v83 = *(_QWORD *)(W32GetUserSessionState(v80, v79, v81, v82) + 64456);
                      v88 = W32GetUserSessionState(v85, v84, v86, v87);
                      if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v88 + 64456), v83, v78, 1LL) > 1 )
                      {
                        goto LABEL_73;
                      }
                    }
                    break;
                  }
                }
              }
            }
          }
        }
      }
      v40 |= 4u;
      v230 = v40;
LABEL_73:
      if ( (v40 & 4) != 0 || !*(_DWORD *)(v36 + 72) && !*(_DWORD *)(v36 + 76) )
      {
        goto LABEL_74;
      }
      v126 = (struct tagWND *)v41;
      v229 = (struct tagWND *)v41;
      if ( v41 )
      {
        while ( 1 )
        {
          v127 = *((_QWORD *)v126 + 5);
          if ( (*(_BYTE *)(v127 + 26) & 8) != 0 )
          {
            break;
          }
          v126 = (struct tagWND *)*((_QWORD *)v126 + 13);
          if ( !v126 )
          {
            goto LABEL_100;
          }
        }
        v47 = *(_WORD *)(v127 + 42) & 0x2FFF;
        v229 = v126;
        if ( (_DWORD)v47 != 669 )
        {
LABEL_113:
          *(_QWORD *)&rcSrc2.left = GetRedirectionBitmap((__int64)v126);
          v135 = *(_QWORD *)&rcSrc2.left;
          if ( *(_QWORD *)&rcSrc2.left )
          {
            if ( (struct tagWND *)v41 == v126 )
            {
              if ( (*(_DWORD *)(v36 + 156) & 1) != 0
                || *(_DWORD *)(v36 + 72) != *(_DWORD *)(v36 + 16) - *(_DWORD *)(v36 + 80)
                || (v47 = (unsigned int)(*(_DWORD *)(v36 + 20) - *(_DWORD *)(v36 + 84)),
                    *(_DWORD *)(v36 + 76) != (_DWORD)v47) )
              {
                OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v126, v46, (__int64)v48, v49);
                v137 = -*(_DWORD *)(v36 + 76);
                v230 = *(_DWORD *)(v36 + 84);
                LODWORD(v235) = *(_DWORD *)(v36 + 80);
                LODWORD(v229) = -*(_DWORD *)(v36 + 72);
                v236 = *(_QWORD *)(W32GetUserSessionState(v139, v138, v140, v141) + 64456);
                *(_QWORD *)&rcSrc2.left = *(_QWORD *)(W32GetUserSessionState(v143, v142, v144, v145) + 44392);
                if ( OldRedirectionBitmap )
                {
                  v150 = *(Gre::Base **)(W32GetUserSessionState(v147, v146, v148, v149) + 44384);
                }
                else
                {
                  OldRedirectionBitmap = v135;
                  v150 = *(Gre::Base **)(W32GetUserSessionState(v147, v146, v148, v149) + 44392);
                }
                UpdateSpriteArea(
                  v126,
                  v135,
                  OldRedirectionBitmap,
                  v150,
                  *(Gre::Base **)&rcSrc2.left,
                  v236,
                  (_OWORD *)(v36 + 56),
                  (int)v229,
                  v137,
                  v235,
                  v230);
              }
            }
            else
            {
              v155 = *((_QWORD *)v126 + 5);
              v156 = -*(_DWORD *)(v36 + 76);
              v157 = -*(_DWORD *)(v36 + 72);
              v40 = *(_DWORD *)(v155 + 92);
              v158 = *(_DWORD *)(v155 + 88);
              v159 = *(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 64456);
              v164 = W32GetUserSessionState(v161, v160, v162, v163);
              v165 = (_OWORD *)(v235 + 56);
              v166 = *(Gre::Base **)(v164 + 44384);
              v171 = W32GetUserSessionState(v168, v167, v169, v170);
              UpdateSpriteArea(
                v229,
                *(__int64 *)&rcSrc2.left,
                *(__int64 *)&rcSrc2.left,
                *(Gre::Base **)(v171 + 44384),
                v166,
                v159,
                v165,
                v157,
                v156,
                v158,
                v40);
              v36 = v235;
              v41 = v236;
              LOBYTE(v40) = v230;
            }
            goto LABEL_74;
          }
LABEL_100:
          if ( (*(_BYTE *)(*(_QWORD *)(v41 + 40) + 26LL) & 8) == 0 )
          {
            v23 = v232;
            if ( !v232 )
            {
              v23 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 58104) + 56LL);
              v232 = v23;
            }
            GreHintDCWnd(v23, *(_QWORD *)v41, 0LL, 0LL, 0, 0);
            v132 = W32GetUserSessionState(v129, v128, v130, v131);
            GreSelectVisRgn((__int64)v23, *(_QWORD *)(v132 + 64456), 2LL);
            GreBitBltInternal(
              v23,
              *(_DWORD *)(v36 + 56),
              *(_DWORD *)(v36 + 60),
              *(_DWORD *)(v36 + 64) - *(_DWORD *)(v36 + 56),
              *(_DWORD *)(v36 + 68) - *(_DWORD *)(v36 + 60),
              (__int64)v23,
              *(_DWORD *)(v36 + 56) - *(_DWORD *)(v36 + 72),
              *(_DWORD *)(v36 + 60) - *(_DWORD *)(v36 + 76),
              0xCC0020u,
              0,
              1);
            GreHintDCWnd(v23, 0LL, 0LL, 0LL, 0, 0);
LABEL_75:
            if ( *(_QWORD *)(v36 + 96) )
            {
              v89 = W32GetUserSessionState(v47, v46, v48, v49);
              v90 = *(HRGN *)(v36 + 96);
              v91 = *(HRGN *)(v89 + 64440);
              v96 = W32GetUserSessionState(v93, v92, v94, v95);
              if ( !CombineOldNewVis(*(_QWORD *)(v96 + 64472), v90, v91, v97, v40) )
              {
                v30 = v226;
                goto LABEL_36;
              }
            }
            else
            {
              rcSrc1 = *(RECT *)(*((_QWORD *)v238 + 5) + 88LL);
              TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, v41, (__int64)v238);
              v219 = W32GetUserSessionState(v216, v215, v217, v218);
              SetRectRgnIndirect(*(_QWORD *)(v219 + 64472), (__int64)&rcSrc1);
            }
            v30 = v226;
            if ( (v40 & 4) == 0 )
            {
              v106 = W32GetUserSessionState(v98, v221, v222, v223);
              if ( (v226 & 0x20) != 0 )
              {
                v111 = *(_QWORD *)(v106 + 64456);
                v112 = W32GetUserSessionState(v108, v107, v109, v110);
                v113 = 5LL;
                v114 = 0LL;
              }
              else
              {
                v198 = *(_QWORD *)(v106 + 64464);
                v111 = *(_QWORD *)(W32GetUserSessionState(v108, v107, v109, v110) + 64456);
                v112 = W32GetUserSessionState(v200, v199, v201, v202);
                v113 = 2LL;
                v114 = v198;
              }
              GreCombineRgn(*(_QWORD *)(v112 + 64464), v111, v114, v113);
              v30 = v226 & 0xFFFFFFDF;
              v226 &= ~0x20u;
            }
            if ( (v30 & 0x20) != 0 )
            {
              if ( (v40 & 4) != 0 )
              {
LABEL_37:
                v19 = *(_QWORD *)(v36 + 96);
                if ( v19 )
                {
                  GreDeleteObject(v19);
                  *(_QWORD *)(v36 + 96) = 0LL;
                }
                if ( (v40 & 8) != 0 )
                {
                  goto LABEL_40;
                }
                if ( (v40 & 5) == 4 )
                {
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v239, (__int64)v221, v222, v223);
                  xxxInternalInvalidate((struct tagWND *)v41, (HRGN)1, 0x485u);
                  if ( v239[0] )
                  {
                    v99 = v240;
                    v240 = 0LL;
                    v239[0] = 0;
                    --*(_DWORD *)(v99 + 28);
                  }
                }
                v229 = *(struct tagWND **)(W32GetUserSessionState(v19, v221, v222, v223) + 64472);
                v100 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v41, (__int64 *)&v229, 0);
                v105 = v100;
                if ( (v30 & 0x40) != 0 )
                {
                  if ( !v228 && !v100 )
                  {
                    v237 = *(HRGN *)(W32GetUserSessionState(v102, v101, v103, v104) + 64472);
LABEL_88:
                    v30 &= ~0x40u;
                    v226 = v30;
LABEL_40:
                    v29 = v225;
                    goto LABEL_41;
                  }
                  v151 = W32GetUserSessionState(v102, v101, v103, v104);
                  v152 = 5LL;
                  v153 = 0LL;
                }
                else
                {
                  v172 = *(_QWORD *)(W32GetUserSessionState(v102, v101, v103, v104) + 64432);
                  v151 = W32GetUserSessionState(v174, v173, v175, v176);
                  v152 = 2LL;
                  v153 = v172;
                }
                v154 = v229;
                GreCombineRgn(*(_QWORD *)(v151 + 64432), (__int64)v229, v153, v152);
                if ( v105 )
                {
                  GreDeleteObject((__int64)v154);
                }
                goto LABEL_88;
              }
              v117 = *(_QWORD *)(W32GetUserSessionState(v98, v221, v222, v223) + 64456);
            }
            else
            {
              v117 = *(_QWORD *)(W32GetUserSessionState(v98, v221, v222, v223) + 64464);
            }
            v120 = *(_QWORD *)(W32GetUserSessionState(v116, v115, v118, v119) + 64472);
            v125 = W32GetUserSessionState(v122, v121, v123, v124);
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v125 + 64472), v120, v117, 4LL) > 1 )
            {
              goto LABEL_37;
            }
LABEL_36:
            *(_DWORD *)(v41 + 380) &= ~0x4000u;
            LOBYTE(v40) = v40 | 8;
            goto LABEL_37;
          }
LABEL_74:
          v23 = v232;
          goto LABEL_75;
        }
        v229 = v126;
        if ( v126 != (struct tagWND *)v41 )
        {
          goto LABEL_100;
        }
      }
      if ( !v126 )
      {
        goto LABEL_100;
      }
      goto LABEL_113;
    }
LABEL_44:
    if ( v231 )
    {
      v220 = W32GetUserSessionState(v19, v221, v222, v223);
      GreUnlockDisplayArea(*(_QWORD *)(*(_QWORD *)(v220 + 58104) + 40LL), &rcDst);
    }
    v43 = *(__int64 **)(v5 + 40);
    v44 = *(_DWORD *)(v5 + 28);
    while ( --v44 >= 0 )
    {
      v19 = *v43;
      if ( *v43 )
      {
        v221 = (HRGN)_HMObjectFromHandle(v19);
        if ( (*(_BYTE *)(*((_QWORD *)v221 + 5) + 26LL) & 8) != 0 )
        {
          DeleteOldRedirectionBitmap((__int64)v221, (__int64)v221, v222, v223);
        }
      }
      v43 += 21;
    }
    if ( (v30 & 0x40) == 0 )
    {
      if ( !*(_DWORD *)(v5 + 28) )
      {
        v231 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5007);
      }
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&rcSrc1, (__int64)v221, v222, v223);
      xxxInternalInvalidate(v238, v237, 0x85u);
      if ( LOBYTE(rcSrc1.left) )
      {
        --*(_DWORD *)(*(_QWORD *)&rcSrc1.right + 28LL);
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v19, v221, v222, v223) + 44408) )
    {
      GreClientRgnDone(v11);
    }
    v14 = W32GetUserSessionState(v11, v10, v12, v13);
    GreRedrawSpriteOverlapPresent(*(_QWORD *)(*(_QWORD *)(v14 + 58104) + 40LL));
    if ( v23 )
    {
      GreSelectVisRgn((__int64)v23, 0LL, 1LL);
      GreGetBounds((__int64)v23, 0LL, 0LL);
      v4 = v29;
    }
    else
    {
      v4 = v225;
    }
  }
  else
  {
LABEL_2:
    v8 = *(_DWORD *)(v5 + 28) - 1;
    if ( v8 >= 0 )
    {
      v9 = (__int64 *)(*(_QWORD *)(v5 + 40) + 96LL);
      do
      {
        v7 = *v9;
        if ( *v9 )
        {
          GreDeleteObject(v7);
          *v9 = 0LL;
        }
        v9 += 21;
        --v8;
      }
      while ( v8 >= 0 );
    }
  }
  GreUnlockVisRgn(v7);
  zzzEndDeferWinEventNotify();
  return v4;
}
