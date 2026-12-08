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

__int64 __fastcall zzzBltValidBits(__int64 a1, __int64 a2)
{
  unsigned int v2; // r12d
  __int64 v3; // r15
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  Gre::Base *v11; // rcx
  __int64 v12; // rax
  __int64 v14; // rbx
  __int64 *v15; // r14
  int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rdi
  Gre::Base *v21; // r13
  struct tagWND *v22; // rsi
  const struct tagTHREADINFO *v23; // rax
  char v24; // bl
  unsigned int v25; // r14d
  unsigned int v26; // r12d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // r15d
  __int64 v35; // r14
  bool v36; // sf
  __int64 *v37; // rdi
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // edi
  int v43; // ebx
  int v44; // r13d
  int v45; // r12d
  __int64 v46; // rcx
  int v47; // r12d
  int v48; // eax
  unsigned int v49; // r13d
  unsigned int v50; // ebx
  unsigned int v51; // edi
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  int v60; // r12d
  unsigned int v61; // edi
  struct tagWND *v62; // r13
  struct tagWND *v63; // r8
  __int64 v64; // rax
  struct tagWND *v65; // rdi
  __int64 v66; // rdi
  __int64 v67; // rdi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  HRGN v75; // rdi
  HRGN v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rax
  int v83; // eax
  __int64 v84; // rdx
  __int64 v85; // rcx
  int v86; // edi
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rbx
  __int64 v91; // rax
  __int64 v92; // r9
  __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rdi
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  struct tagWND *v101; // rbx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  unsigned int v106; // ebx
  __int64 v107; // rax
  __int64 v108; // rdi
  __int64 OldRedirectionBitmap; // r12
  int v110; // r13d
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rcx
  Gre::Base *v117; // r9
  __int64 v118; // rax
  __int64 v119; // r9
  __int64 v120; // r8
  struct tagWND *v121; // rbx
  __int64 v122; // rax
  int v123; // r13d
  int v124; // r14d
  int v125; // r12d
  __int64 v126; // rsi
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rax
  _OWORD *v130; // rbx
  Gre::Base *v131; // rdi
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rbx
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  unsigned int v142; // ebx
  int v143; // edi
  __int64 v144; // rbx
  int v145; // edx
  __int64 v146; // rdi
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rdi
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rax
  __int64 v157; // rdx
  __m128i v158; // xmm0
  int v159; // ecx
  int v160; // edx
  int v161; // eax
  __int64 v162; // rbx
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rax
  __int64 v169; // rax
  HRGN v170; // rdx
  __int64 v171; // [rsp+28h] [rbp-E0h]
  int v172; // [rsp+68h] [rbp-A0h]
  int v173; // [rsp+6Ch] [rbp-9Ch]
  int valid; // [rsp+70h] [rbp-98h]
  int v175; // [rsp+70h] [rbp-98h]
  struct tagWND *v176; // [rsp+78h] [rbp-90h] BYREF
  int v177; // [rsp+80h] [rbp-88h]
  int v178; // [rsp+84h] [rbp-84h]
  Gre::Base *v179; // [rsp+88h] [rbp-80h]
  RECT rcSrc2; // [rsp+98h] [rbp-70h] BYREF
  int v181; // [rsp+A8h] [rbp-60h]
  __int64 v182; // [rsp+B0h] [rbp-58h]
  __int64 v183; // [rsp+B8h] [rbp-50h]
  HRGN v184; // [rsp+C0h] [rbp-48h]
  struct tagWND *v185; // [rsp+C8h] [rbp-40h]
  char v186[8]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v187; // [rsp+D8h] [rbp-30h]
  __int64 v188; // [rsp+E0h] [rbp-28h]
  RECT rcSrc1; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+F8h] [rbp-10h] BYREF

  v188 = a1;
  v179 = 0LL;
  rcDst = 0LL;
  v2 = 0;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn(v6, v5);
  valid = BltValidInit((struct tagSMWP *)v3);
  if ( !valid )
  {
    goto LABEL_2;
  }
  v14 = *(_QWORD *)(v3 + 40);
  v15 = 0LL;
  v16 = *(_DWORD *)(v3 + 28) - 1;
  if ( v16 < 0 )
  {
    goto LABEL_2;
  }
  do
  {
    v18 = HMValidateHandleNoSecure(*(_QWORD *)v14, 1);
    v20 = (_QWORD *)v18;
    if ( v18 && *(_QWORD *)(v18 + 104) && (unsigned int)IsStillWindowC(*(HWND *)(v14 + 8), v19) )
    {
      if ( *(_QWORD *)(v14 + 112) == 2LL )
      {
        if ( (*(_BYTE *)(v20[5] + 31LL) & 1) == 0 )
        {
          goto LABEL_148;
        }
        v7 = v20[3];
        v156 = 0LL;
        if ( v7 )
        {
          v157 = *(_QWORD *)(v7 + 8);
          if ( v157 )
          {
            v156 = *(_QWORD *)(v157 + 24);
          }
        }
        if ( v20[13] != v156 )
        {
LABEL_148:
          *(_QWORD *)(v14 + 112) = 0LL;
        }
      }
      if ( !v15 )
      {
        v15 = (__int64 *)v14;
      }
    }
    else
    {
      *(_QWORD *)v14 = 0LL;
      *(_DWORD *)(v14 + 32) = 6159;
    }
    v14 += 168LL;
    --v16;
  }
  while ( v16 >= 0 );
  v21 = 0LL;
  if ( v15 )
  {
    v22 = *(struct tagWND **)(_HMObjectFromHandle(*v15) + 104);
    v185 = v22;
    zzzChangeStates(v22, (struct tagSMWP *)v3);
    v178 = 0;
    v23 = PtiCurrent();
    if ( !(unsigned int)IsThreadDesktopComposed(v23) )
    {
      v143 = *(_DWORD *)(v3 + 28) - 1;
      v144 = *(_QWORD *)(v3 + 40);
      if ( v143 >= 0 )
      {
        do
        {
          if ( *(_QWORD *)v144 )
          {
            if ( (*(_DWORD *)(v144 + 32) & 8) == 0 )
            {
              _HMObjectFromHandle(*(_QWORD *)v144);
              v145 = *(_DWORD *)(v144 + 72);
              if ( v145 || *(_DWORD *)(v144 + 76) )
              {
                v159 = -*(_DWORD *)(v144 + 76);
                v160 = -v145;
                rcSrc2 = *(RECT *)(v144 + 56);
                v158 = (__m128i)rcSrc2;
                rcSrc2.right += v160;
                rcSrc2.bottom += v159;
                rcSrc2.top += v159;
                rcSrc1 = (RECT)v158;
                rcSrc2.left = v160 + _mm_cvtsi128_si32(v158);
                UnionRect(&rcDst, &rcSrc1, &rcSrc2);
                v2 = 1;
              }
            }
          }
          v144 += 168LL;
          --v143;
        }
        while ( v143 >= 0 );
        v178 = v2;
      }
    }
    v24 = *(_BYTE *)(*((_QWORD *)v22 + 5) + 31LL) & 2;
    v25 = ~((unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) >> 14) & 2;
    v172 = v25;
    zzzLockDisplayAreaAndInvalidateDCCache(
      v22,
      v24 != 0 ? 28 : 26,
      (int *)((unsigned __int64)&rcDst & -(__int64)(v2 != 0)));
    v26 = 96;
    v173 = 96;
    v29 = W32GetUserSessionState(v28, v27);
    v30 = *(_QWORD *)(v3 + 40);
    v182 = v30;
    v170 = *(HRGN *)(v29 + 64432);
    LODWORD(v29) = *(_DWORD *)(v3 + 28) - 1;
    v184 = v170;
    v181 = v29;
    if ( (int)v29 >= 0 )
    {
      v31 = valid;
      v172 = v25;
      while ( 1 )
      {
        v17 = *(_QWORD *)v30;
        v175 = --v31;
        if ( *(_QWORD *)v30 )
        {
          break;
        }
LABEL_42:
        v30 += 168LL;
        v36 = --v181 < 0;
        v182 = v30;
        if ( v36 )
        {
          v3 = v188;
          goto LABEL_44;
        }
      }
      if ( (*(_DWORD *)(v30 + 32) & 8) != 0 )
      {
LABEL_41:
        v31 = v175;
        goto LABEL_42;
      }
      _HMObjectFromHandle(v17);
      v172 = v25 | 1;
      v32 = _HMObjectFromHandle(*(_QWORD *)v30);
      v34 = *(_DWORD *)(v30 + 88);
      v35 = v32;
      v183 = v32;
      v177 = v34;
      if ( (*(_BYTE *)(*(_QWORD *)(v32 + 40) + 26LL) & 8) != 0 )
      {
        if ( !GetRedirectionBitmap(v32) && (*(_BYTE *)(*(_QWORD *)(v35 + 40) + 27LL) & 0x20) == 0 )
        {
          goto LABEL_36;
        }
        v33 = *(unsigned int *)(*(_QWORD *)(v35 + 40) + 232LL);
        if ( (v33 & 2) == 0 && (*(_DWORD *)(v30 + 156) & 7) == 0 )
        {
          goto LABEL_36;
        }
        *(_DWORD *)(v35 + 380) |= 0x4000u;
      }
      v39 = W32GetUserSessionState(v33, v170);
      if ( !(unsigned int)SwpCalcVisRgn((struct tagWND *)v35, *(HRGN *)(v39 + 64440)) )
      {
        v34 |= 1u;
        v177 = v34;
      }
      if ( (v34 & 3) == 0 && *(_QWORD *)(*(_QWORD *)(v35 + 40) + 136LL) != 1LL )
      {
        v42 = *(_DWORD *)(v30 + 56);
        v43 = *(_DWORD *)(v30 + 64);
        if ( v43 > v42 )
        {
          v44 = *(_DWORD *)(v30 + 60);
          v45 = *(_DWORD *)(v30 + 68);
          if ( v45 > v44 )
          {
            v46 = *(unsigned int *)(v30 + 76);
            v47 = v45 - v46;
            v48 = *(_DWORD *)(v30 + 72);
            v49 = v44 - v46;
            v50 = v43 - v48;
            v51 = v42 - v48;
            v52 = W32GetUserSessionState(v46, v40);
            LODWORD(v171) = v47;
            GreSetRectRgn(*(_QWORD *)(v52 + 64448), v51, v49, v50, v171);
            v53 = *(_QWORD *)(v30 + 96);
            v56 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 64448);
            v59 = W32GetUserSessionState(v58, v57);
            v60 = 0;
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v59 + 64456), v56, v53, 1LL) >= 2 )
            {
              if ( (v173 & 0x20) != 0
                || (v146 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64464),
                    v149 = *(_QWORD *)(W32GetUserSessionState(v148, v147) + 64456),
                    v152 = W32GetUserSessionState(v151, v150),
                    (unsigned int)GreCombineRgn(*(_QWORD *)(v152 + 64456), v149, v146, 4LL) > 1) )
              {
                v61 = *(_DWORD *)(v30 + 72);
                if ( v61 || *(_DWORD *)(v30 + 76) )
                {
                  v106 = *(_DWORD *)(v30 + 76);
                  v107 = W32GetUserSessionState(v41, v40);
                  GreOffsetRgn(*(_QWORD *)(v107 + 64456), v61, v106);
                }
                v62 = (struct tagWND *)v35;
                v63 = 0LL;
                while ( 1 )
                {
                  v64 = *((_QWORD *)v62 + 5);
                  v65 = *(struct tagWND **)(v64 + 136);
                  if ( v65 == (struct tagWND *)1 )
                  {
                    break;
                  }
                  if ( v65 )
                  {
                    v176 = *(struct tagWND **)(v64 + 136);
                    if ( v63 )
                    {
                      v161 = PhysicalToLogicalInPlaceRgn(v63, (__int64 *)&v176);
                      v65 = v176;
                      v60 = v161;
                    }
                    v138 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64456);
                    v141 = W32GetUserSessionState(v140, v139);
                    v142 = GreCombineRgn(*(_QWORD *)(v141 + 64456), v138, (__int64)v65, 4LL);
                    if ( v60 )
                    {
                      GreDeleteObject((__int64)v65);
                    }
                    v60 = 0;
                    if ( v142 < 2 )
                    {
                      break;
                    }
                    v63 = v62;
                  }
                  v62 = (struct tagWND *)*((_QWORD *)v62 + 13);
                  if ( !v62 || (*(_BYTE *)(*((_QWORD *)v62 + 5) + 31LL) & 2) != 0 )
                  {
                    v66 = *(_QWORD *)(v30 + 120);
                    if ( !v66
                      || (v162 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64456),
                          v165 = W32GetUserSessionState(v164, v163),
                          (unsigned int)GreCombineRgn(*(_QWORD *)(v165 + 64456), v162, v66, 4LL) >= 2) )
                    {
                      v67 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64440);
                      v70 = *(_QWORD *)(W32GetUserSessionState(v69, v68) + 64456);
                      v73 = W32GetUserSessionState(v72, v71);
                      if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v73 + 64456), v70, v67, 1LL) > 1 )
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
      v34 |= 4u;
      v177 = v34;
LABEL_73:
      if ( (v34 & 4) != 0 || !*(_DWORD *)(v30 + 72) && !*(_DWORD *)(v30 + 76) )
      {
        goto LABEL_74;
      }
      v101 = (struct tagWND *)v35;
      v176 = (struct tagWND *)v35;
      if ( v35 )
      {
        while ( 1 )
        {
          v102 = *((_QWORD *)v101 + 5);
          if ( (*(_BYTE *)(v102 + 26) & 8) != 0 )
          {
            break;
          }
          v101 = (struct tagWND *)*((_QWORD *)v101 + 13);
          if ( !v101 )
          {
            goto LABEL_100;
          }
        }
        v41 = *(_WORD *)(v102 + 42) & 0x2FFF;
        v176 = v101;
        if ( (_DWORD)v41 != 669 )
        {
LABEL_113:
          *(_QWORD *)&rcSrc2.left = GetRedirectionBitmap((__int64)v101);
          v108 = *(_QWORD *)&rcSrc2.left;
          if ( *(_QWORD *)&rcSrc2.left )
          {
            if ( (struct tagWND *)v35 == v101 )
            {
              if ( (*(_DWORD *)(v30 + 156) & 1) != 0
                || *(_DWORD *)(v30 + 72) != *(_DWORD *)(v30 + 16) - *(_DWORD *)(v30 + 80)
                || (v41 = (unsigned int)(*(_DWORD *)(v30 + 20) - *(_DWORD *)(v30 + 84)),
                    *(_DWORD *)(v30 + 76) != (_DWORD)v41) )
              {
                OldRedirectionBitmap = GetOldRedirectionBitmap((__int64)v101, v40);
                v110 = -*(_DWORD *)(v30 + 76);
                v177 = *(_DWORD *)(v30 + 84);
                LODWORD(v182) = *(_DWORD *)(v30 + 80);
                LODWORD(v176) = -*(_DWORD *)(v30 + 72);
                v183 = *(_QWORD *)(W32GetUserSessionState(v112, v111) + 64456);
                *(_QWORD *)&rcSrc2.left = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44392);
                if ( OldRedirectionBitmap )
                {
                  v117 = *(Gre::Base **)(W32GetUserSessionState(v116, v115) + 44384);
                }
                else
                {
                  OldRedirectionBitmap = v108;
                  v117 = *(Gre::Base **)(W32GetUserSessionState(v116, v115) + 44392);
                }
                UpdateSpriteArea(
                  v101,
                  v108,
                  OldRedirectionBitmap,
                  v117,
                  *(Gre::Base **)&rcSrc2.left,
                  v183,
                  (_OWORD *)(v30 + 56),
                  (int)v176,
                  v110,
                  v182,
                  v177);
              }
            }
            else
            {
              v122 = *((_QWORD *)v101 + 5);
              v123 = -*(_DWORD *)(v30 + 76);
              v124 = -*(_DWORD *)(v30 + 72);
              v34 = *(_DWORD *)(v122 + 92);
              v125 = *(_DWORD *)(v122 + 88);
              v126 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 64456);
              v129 = W32GetUserSessionState(v128, v127);
              v130 = (_OWORD *)(v182 + 56);
              v131 = *(Gre::Base **)(v129 + 44384);
              v134 = W32GetUserSessionState(v133, v132);
              UpdateSpriteArea(
                v176,
                *(__int64 *)&rcSrc2.left,
                *(__int64 *)&rcSrc2.left,
                *(Gre::Base **)(v134 + 44384),
                v131,
                v126,
                v130,
                v124,
                v123,
                v125,
                v34);
              v30 = v182;
              v35 = v183;
              LOBYTE(v34) = v177;
            }
            goto LABEL_74;
          }
LABEL_100:
          if ( (*(_BYTE *)(*(_QWORD *)(v35 + 40) + 26LL) & 8) == 0 )
          {
            v21 = v179;
            if ( !v179 )
            {
              v21 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v41, v40) + 58104) + 56LL);
              v179 = v21;
            }
            GreHintDCWnd(v21, *(_QWORD *)v35, 0LL, 0LL, 0, 0);
            v105 = W32GetUserSessionState(v104, v103);
            GreSelectVisRgn((__int64)v21, *(_QWORD *)(v105 + 64456), 2LL);
            GreBitBltInternal(
              v21,
              *(_DWORD *)(v30 + 56),
              *(_DWORD *)(v30 + 60),
              *(_DWORD *)(v30 + 64) - *(_DWORD *)(v30 + 56),
              *(_DWORD *)(v30 + 68) - *(_DWORD *)(v30 + 60),
              (__int64)v21,
              *(_DWORD *)(v30 + 56) - *(_DWORD *)(v30 + 72),
              *(_DWORD *)(v30 + 60) - *(_DWORD *)(v30 + 76),
              0xCC0020u,
              0,
              1);
            GreHintDCWnd(v21, 0LL, 0LL, 0LL, 0, 0);
LABEL_75:
            if ( *(_QWORD *)(v30 + 96) )
            {
              v74 = W32GetUserSessionState(v41, v40);
              v75 = *(HRGN *)(v30 + 96);
              v76 = *(HRGN *)(v74 + 64440);
              v79 = W32GetUserSessionState(v78, v77);
              if ( !CombineOldNewVis(*(_QWORD *)(v79 + 64472), v75, v76, v80, v34) )
              {
                v26 = v173;
                goto LABEL_36;
              }
            }
            else
            {
              rcSrc1 = *(RECT *)(*((_QWORD *)v185 + 5) + 88LL);
              TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, v35, (__int64)v185);
              v168 = W32GetUserSessionState(v167, v166);
              SetRectRgnIndirect(*(_QWORD *)(v168 + 64472), (__int64)&rcSrc1);
            }
            v26 = v173;
            if ( (v34 & 4) == 0 )
            {
              v87 = W32GetUserSessionState(v81, v170);
              if ( (v173 & 0x20) != 0 )
              {
                v90 = *(_QWORD *)(v87 + 64456);
                v91 = W32GetUserSessionState(v89, v88);
                v92 = 5LL;
                v93 = 0LL;
              }
              else
              {
                v153 = *(_QWORD *)(v87 + 64464);
                v90 = *(_QWORD *)(W32GetUserSessionState(v89, v88) + 64456);
                v91 = W32GetUserSessionState(v155, v154);
                v92 = 2LL;
                v93 = v153;
              }
              GreCombineRgn(*(_QWORD *)(v91 + 64464), v90, v93, v92);
              v26 = v173 & 0xFFFFFFDF;
              v173 &= ~0x20u;
            }
            if ( (v26 & 0x20) != 0 )
            {
              if ( (v34 & 4) != 0 )
              {
LABEL_37:
                v17 = *(_QWORD *)(v30 + 96);
                if ( v17 )
                {
                  GreDeleteObject(v17);
                  *(_QWORD *)(v30 + 96) = 0LL;
                }
                if ( (v34 & 8) != 0 )
                {
                  goto LABEL_40;
                }
                if ( (v34 & 5) == 4 )
                {
                  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v186, (__int64)v170);
                  xxxInternalInvalidate((struct tagWND *)v35, (HRGN)1, 0x485u);
                  if ( v186[0] )
                  {
                    v82 = v187;
                    v187 = 0LL;
                    v186[0] = 0;
                    --*(_DWORD *)(v82 + 28);
                  }
                }
                v176 = *(struct tagWND **)(W32GetUserSessionState(v17, v170) + 64472);
                v83 = LogicalToPhysicalInPlaceRgnWorker((const struct tagWND *)v35, (__int64 *)&v176, 0);
                v86 = v83;
                if ( (v26 & 0x40) != 0 )
                {
                  if ( !v175 && !v83 )
                  {
                    v184 = *(HRGN *)(W32GetUserSessionState(v85, v84) + 64472);
LABEL_88:
                    v26 &= ~0x40u;
                    v173 = v26;
LABEL_40:
                    v25 = v172;
                    goto LABEL_41;
                  }
                  v118 = W32GetUserSessionState(v85, v84);
                  v119 = 5LL;
                  v120 = 0LL;
                }
                else
                {
                  v135 = *(_QWORD *)(W32GetUserSessionState(v85, v84) + 64432);
                  v118 = W32GetUserSessionState(v137, v136);
                  v119 = 2LL;
                  v120 = v135;
                }
                v121 = v176;
                GreCombineRgn(*(_QWORD *)(v118 + 64432), (__int64)v176, v120, v119);
                if ( v86 )
                {
                  GreDeleteObject((__int64)v121);
                }
                goto LABEL_88;
              }
              v96 = *(_QWORD *)(W32GetUserSessionState(v81, v170) + 64456);
            }
            else
            {
              v96 = *(_QWORD *)(W32GetUserSessionState(v81, v170) + 64464);
            }
            v97 = *(_QWORD *)(W32GetUserSessionState(v95, v94) + 64472);
            v100 = W32GetUserSessionState(v99, v98);
            if ( (unsigned int)GreCombineRgn(*(_QWORD *)(v100 + 64472), v97, v96, 4LL) > 1 )
            {
              goto LABEL_37;
            }
LABEL_36:
            *(_DWORD *)(v35 + 380) &= ~0x4000u;
            LOBYTE(v34) = v34 | 8;
            goto LABEL_37;
          }
LABEL_74:
          v21 = v179;
          goto LABEL_75;
        }
        v176 = v101;
        if ( v101 != (struct tagWND *)v35 )
        {
          goto LABEL_100;
        }
      }
      if ( !v101 )
      {
        goto LABEL_100;
      }
      goto LABEL_113;
    }
LABEL_44:
    if ( v178 )
    {
      v169 = W32GetUserSessionState(v17, v170);
      GreUnlockDisplayArea(*(_QWORD *)(*(_QWORD *)(v169 + 58104) + 40LL), &rcDst);
    }
    v37 = *(__int64 **)(v3 + 40);
    v38 = *(_DWORD *)(v3 + 28);
    while ( --v38 >= 0 )
    {
      v17 = *v37;
      if ( *v37 )
      {
        v170 = (HRGN)_HMObjectFromHandle(v17);
        if ( (*(_BYTE *)(*((_QWORD *)v170 + 5) + 26LL) & 8) != 0 )
        {
          DeleteOldRedirectionBitmap((__int64)v170, (__int64)v170);
        }
      }
      v37 += 21;
    }
    if ( (v26 & 0x40) == 0 )
    {
      if ( !*(_DWORD *)(v3 + 28) )
      {
        v178 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5007);
      }
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&rcSrc1, (__int64)v170);
      xxxInternalInvalidate(v185, v184, 0x85u);
      if ( LOBYTE(rcSrc1.left) )
      {
        --*(_DWORD *)(*(_QWORD *)&rcSrc1.right + 28LL);
      }
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v17, v170) + 44408) )
    {
      GreClientRgnDone(v11);
    }
    v12 = W32GetUserSessionState(v11, v10);
    GreRedrawSpriteOverlapPresent(*(_QWORD *)(*(_QWORD *)(v12 + 58104) + 40LL));
    if ( v21 )
    {
      GreSelectVisRgn((__int64)v21, 0LL, 1LL);
      GreGetBounds((__int64)v21, 0LL, 0LL);
      v2 = v25;
    }
    else
    {
      v2 = v172;
    }
  }
  else
  {
LABEL_2:
    v8 = *(_DWORD *)(v3 + 28) - 1;
    if ( v8 >= 0 )
    {
      v9 = (__int64 *)(*(_QWORD *)(v3 + 40) + 96LL);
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
  return v2;
}
