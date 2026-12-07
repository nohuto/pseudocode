/*
 * XREFs of ComputeRGBLUTAA
 * Callers:
 *     CreateDyesColorMappingTable
 *     CreateHalftoneBrushPat
 * Callees:
 *     DivFD6
 *     Log
 *     MulFD6
 *     RaisePower
 *     U64DivU32RoundUp
 */

__int64 __fastcall ComputeRGBLUTAA(__int64 a1, __int128 *a2, int *a3)
{
  __int64 v5; // rsi
  __int64 SessionState; // rax
  __int128 v7; // xmm0
  int v8; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int16 v21; // ax
  __int128 v22; // xmm0
  int v23; // r14d
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  unsigned __int64 v26; // rax
  int v27; // r11d
  char *v28; // r8
  int v29; // r9d
  int v30; // r10d
  unsigned __int16 v31; // cx
  unsigned int v32; // edx
  char v33; // al
  char *v34; // r8
  char v35; // al
  char *v36; // r8
  int v37; // r9d
  char v38; // al
  char *v39; // r8
  int v40; // r9d
  char v41; // al
  char v42; // r13
  __int64 v43; // r12
  int v44; // eax
  int v45; // ecx
  int v46; // r8d
  __int64 result; // rax
  bool v48; // zf
  int v49; // ecx
  int v50; // esi
  int v51; // r15d
  char v52; // al
  _BYTE *v53; // r14
  char *v54; // rdx
  char *v55; // rax
  int v56; // r9d
  __int64 v57; // rax
  int v58; // ecx
  unsigned int v59; // eax
  unsigned int v60; // r10d
  unsigned int v61; // r9d
  unsigned int v62; // ecx
  int v63; // eax
  int v64; // eax
  int v65; // edx
  int v66; // ecx
  int v67; // edi
  int v68; // eax
  int v69; // ebx
  int v70; // r15d
  _DWORD *v71; // rdx
  int v72; // ebx
  int v73; // r15d
  int v74; // ebx
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // ebx
  int v83; // eax
  int v84; // eax
  int v85; // eax
  __int64 v86; // rax
  __int128 v87; // xmm1
  int v88; // eax
  int v89; // edx
  __int64 v90; // rbx
  int v91; // r8d
  int v92; // eax
  int v93; // eax
  int v94; // eax
  unsigned __int8 *v95; // rbx
  int v96; // r11d
  _OWORD *v97; // r8
  _WORD *v98; // r10
  int v99; // r9d
  int v100; // edi
  _WORD *v101; // rsi
  __int64 v102; // r14
  unsigned int v103; // ecx
  unsigned int v104; // r9d
  unsigned int v105; // kr08_4
  __int64 v106; // rcx
  _OWORD *v107; // rax
  __int128 v108; // xmm1
  int v109; // edx
  __int64 v110; // rax
  unsigned int v111; // kr0C_4
  __int16 v112; // [rsp+20h] [rbp-E0h]
  __int16 v113; // [rsp+20h] [rbp-E0h]
  __int16 v114; // [rsp+20h] [rbp-E0h]
  __int16 v115; // [rsp+20h] [rbp-E0h]
  int v116; // [rsp+24h] [rbp-DCh]
  __int128 v117; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v118; // [rsp+38h] [rbp-C8h] BYREF
  int v119; // [rsp+48h] [rbp-B8h]
  int v120; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v121; // [rsp+50h] [rbp-B0h]
  int v122; // [rsp+58h] [rbp-A8h]
  int v123; // [rsp+5Ch] [rbp-A4h]
  int v124; // [rsp+60h] [rbp-A0h]
  int v125; // [rsp+68h] [rbp-98h]
  int v126; // [rsp+6Ch] [rbp-94h]
  int v127; // [rsp+70h] [rbp-90h]
  int v128; // [rsp+74h] [rbp-8Ch]
  int v129; // [rsp+78h] [rbp-88h]
  int v130; // [rsp+7Ch] [rbp-84h]
  int v131; // [rsp+80h] [rbp-80h]
  int v132; // [rsp+84h] [rbp-7Ch]
  int v133; // [rsp+88h] [rbp-78h]
  int v134; // [rsp+8Ch] [rbp-74h]
  int v135; // [rsp+90h] [rbp-70h]
  int v136; // [rsp+94h] [rbp-6Ch]
  int v137; // [rsp+98h] [rbp-68h]
  unsigned int v138; // [rsp+9Ch] [rbp-64h]
  int v139; // [rsp+A4h] [rbp-5Ch]
  int v140; // [rsp+A8h] [rbp-58h]
  _DWORD *v141; // [rsp+B0h] [rbp-50h]
  __int128 v142; // [rsp+B8h] [rbp-48h]
  __int128 v143; // [rsp+C8h] [rbp-38h]
  _DWORD v144[4]; // [rsp+D8h] [rbp-28h]
  __int64 v145; // [rsp+E8h] [rbp-18h]
  __int64 v146; // [rsp+F0h] [rbp-10h]
  __int64 v147; // [rsp+F8h] [rbp-8h]
  __int64 v148; // [rsp+100h] [rbp+0h]
  char *v149; // [rsp+108h] [rbp+8h]
  char *v150; // [rsp+110h] [rbp+10h]
  __int64 v151; // [rsp+118h] [rbp+18h]
  __int128 v152; // [rsp+120h] [rbp+20h] BYREF
  __int64 v153; // [rsp+130h] [rbp+30h]
  __int64 v154; // [rsp+138h] [rbp+38h]
  __int128 v155; // [rsp+140h] [rbp+40h] BYREF
  __int128 v156; // [rsp+150h] [rbp+50h] BYREF
  __int128 v157; // [rsp+160h] [rbp+60h]
  __int128 v158; // [rsp+170h] [rbp+70h]
  __int128 v159; // [rsp+180h] [rbp+80h]
  __int128 v160; // [rsp+190h] [rbp+90h]
  __int128 v161; // [rsp+1A0h] [rbp+A0h]
  __int128 v162; // [rsp+1B0h] [rbp+B0h]
  __int128 v163; // [rsp+1C0h] [rbp+C0h]
  __int128 v164; // [rsp+1D0h] [rbp+D0h]
  __int128 v165; // [rsp+1E0h] [rbp+E0h]
  __int128 v166; // [rsp+1F0h] [rbp+F0h]
  __int128 v167; // [rsp+200h] [rbp+100h]
  __int128 v168; // [rsp+210h] [rbp+110h]
  int v169; // [rsp+220h] [rbp+120h]

  v151 = a1;
  v142 = 0LL;
  v143 = 0LL;
  v5 = a1;
  SessionState = W32GetSessionState();
  v7 = *(__int128 *)((char *)a2 + 56);
  v8 = 0;
  v9 = *(__int128 *)((char *)a2 + 72);
  v154 = *(_QWORD *)(SessionState + 112);
  v155 = v7;
  v10 = *(__int128 *)((char *)a2 + 88);
  v156 = v9;
  v11 = *(__int128 *)((char *)a2 + 104);
  v157 = v10;
  v12 = *(__int128 *)((char *)a2 + 120);
  v158 = v11;
  v13 = *(__int128 *)((char *)a2 + 136);
  v159 = v12;
  v14 = *(__int128 *)((char *)a2 + 152);
  v160 = v13;
  v15 = *(__int128 *)((char *)a2 + 184);
  v161 = v14;
  v162 = *(__int128 *)((char *)a2 + 168);
  v16 = *(__int128 *)((char *)a2 + 200);
  v163 = v15;
  v17 = *(__int128 *)((char *)a2 + 216);
  v164 = v16;
  v18 = *(__int128 *)((char *)a2 + 232);
  v165 = v17;
  v19 = *(__int128 *)((char *)a2 + 248);
  v166 = v18;
  v20 = *(__int128 *)((char *)a2 + 264);
  LODWORD(SessionState) = *((_DWORD *)a2 + 70);
  *((_DWORD *)a2 + 14) &= 0xFFFFECC1;
  v167 = v19;
  *(_QWORD *)&v19 = *((_QWORD *)a2 + 2);
  v168 = v20;
  v169 = SessionState;
  v21 = 255;
  v22 = *a2;
  v23 = v155;
  v153 = v19;
  v24 = *(__int128 *)((char *)a2 + 40);
  v152 = v22;
  v25 = *(__int128 *)((char *)a2 + 24);
  v118 = v24;
  v117 = v25;
  if ( (v155 & 0x2000) == 0 )
  {
    v21 = 0;
  }
  HIWORD(v153) = v21;
  WORD2(v153) = v21;
  *((_WORD *)a2 + 1) &= 0xFFFCu;
  v26 = DWORD1(v118);
  *((_DWORD *)a2 + 2) = 0;
  *((_WORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 3) = 1450709556;
  *((_DWORD *)a2 + 4) = -21555;
  v124 = 1000000;
  v123 = 1000000;
  v122 = 1000000;
  v144[2] = v26;
  v144[1] = v26;
  v144[0] = v26;
  v147 = 0LL;
  v146 = 0LL;
  v145 = 0LL;
  if ( (v23 & 0x40000) != 0 )
  {
    DWORD2(v117) = MulFD6(299000, SHIDWORD(v117));
    LODWORD(v118) = MulFD6(114000, SHIDWORD(v117));
    *(_WORD *)((char *)&v118 + 9) = 256;
    HIDWORD(v117) -= DWORD2(v117) + v118;
    v8 = 0;
    BYTE11(v118) = 2;
    WORD1(v117) = 0;
    BYTE1(v117) = 0;
  }
  else if ( (v23 & 0x10000) != 0 )
  {
    v48 = (*(_DWORD *)(v5 + 184) & 0x4000) == 0;
    v122 = *(_DWORD *)(v5 + 468);
    v123 = *(_DWORD *)(v5 + 464);
    v124 = *(_DWORD *)(v5 + 460);
    if ( !v48 )
    {
      v145 = v5 + 524;
      v146 = v5 + 500;
      v147 = v5 + 476;
    }
  }
  v27 = HIDWORD(v118);
  v28 = (char *)&v155 + 4;
  v29 = 6;
  if ( (v23 & 0x20000) == 0 )
  {
    v27 = 1000000;
  }
  v30 = 6;
  v31 = v23 & 0x1000;
  HIDWORD(v118) = v27;
  v32 = (v23 & 0x40321000u) >> 16;
  do
  {
    v33 = *v28;
    v28 += 2;
    LOBYTE(v112) = v33;
    HIBYTE(v112) = *(v28 - 1);
    v31 += v112;
    LOWORD(v32) = v31 + v32;
    --v30;
  }
  while ( v30 );
  v34 = (char *)&v156;
  do
  {
    v35 = *v34;
    v34 += 2;
    LOBYTE(v113) = v35;
    HIBYTE(v113) = *(v34 - 1);
    v31 += v113;
    LOWORD(v32) = v31 + v32;
    --v29;
  }
  while ( v29 );
  v36 = (char *)&v152;
  v37 = 12;
  do
  {
    v38 = *v36;
    v36 += 2;
    LOBYTE(v114) = v38;
    HIBYTE(v114) = *(v36 - 1);
    v31 += v114;
    LOWORD(v32) = v31 + v32;
    --v37;
  }
  while ( v37 );
  v39 = (char *)&v117;
  v40 = 16;
  do
  {
    v41 = *v39;
    v39 += 2;
    LOBYTE(v115) = v41;
    HIBYTE(v115) = *(v39 - 1);
    v31 += v115;
    LOWORD(v32) = v31 + v32;
    --v40;
  }
  while ( v40 );
  v42 = v117;
  v43 = 256LL;
  v44 = v31;
  v45 = *(unsigned __int16 *)(v5 + 7056);
  v46 = v44 | ((unsigned __int16)v32 << 16);
  result = *(unsigned __int16 *)(v5 + 7058);
  v138 = *(unsigned __int16 *)(v5 + 7058);
  if ( *a3 != v46 )
  {
    *a3 = v46;
    *(_WORD *)(v5 + 7056) = 256;
    v127 = v23 & 0x1000;
    if ( (v23 & 0x1000) != 0 )
    {
      v86 = 32LL * *(unsigned __int8 *)(v5 + 34);
      v87 = *(_OWORD *)((char *)&RegData + v86 + 16);
      v142 = *(_OWORD *)((char *)&RegData + v86);
      v143 = v87;
    }
    v141 = a3 + 7;
    v132 = DWORD1(v118) - 1;
    v49 = 3;
    v136 = 1000000 - v27;
    if ( (v23 & 0x100000) == 0 || (v42 & 1) != 0 )
    {
      v121 = 0LL;
    }
    else
    {
      v121 = *(_BYTE **)(v5 + 7064);
    }
    v50 = HIDWORD(v118);
    v137 = v23 & 8;
    v51 = v23 & 2;
    v120 = v51;
    v139 = v23 & 0x10;
    v140 = v23 & 0x20;
    v125 = v23 & 0x100;
    v126 = v23 & 0x200;
    v52 = v23;
    v53 = v121;
    v128 = v52 & 4;
    v54 = (char *)&v118 + 12;
    v134 = ~(DWORD1(v118) - 1);
    v55 = (char *)&v156 + 12;
    while ( 1 )
    {
      v149 = v55 - 4;
      LODWORD(v121) = v49 - 1;
      v150 = v54 - 1;
      v56 = *((_DWORD *)v55 - 4);
      v129 = *((_DWORD *)v55 - 1);
      v57 = (unsigned __int8)*(v54 - 1);
      v116 = v56;
      v133 = *(&v122 + v57);
      v131 = v144[v57];
      DWORD1(v118) = v131;
      v135 = *((unsigned __int8 *)&v117 + v57 + 1);
      v58 = *((_DWORD *)&v117 + v57 + 2);
      v148 = *(&v145 + v57);
      v59 = 0;
      v119 = 0;
      v130 = v58;
      do
      {
        if ( v59 )
        {
          if ( v59 == 255 )
          {
            v8 = 1000000;
          }
          else
          {
            v60 = 62500 * (unsigned __int16)v59;
            v61 = -198967296 * HIWORD(v59) + v60;
            v62 = ((unsigned int)(62500 * HIWORD(v59)) >> 16) + 1;
            if ( v61 >= v60 )
            {
              v62 = (unsigned int)(62500 * HIWORD(v59)) >> 16;
            }
            v63 = U64DivU32RoundUp((v61 >> 28) | (16 * v62), 16 * v61, 0xFFu, v61 >> 28);
            v56 = v116;
            v8 = v63;
          }
        }
        v64 = v8;
        if ( v51 )
        {
          v64 = RaisePower(v8, v56, 0);
        }
        if ( v137 )
        {
          if ( v64 <= (int)v158 )
          {
            v65 = DWORD2(v158);
            goto LABEL_38;
          }
          if ( v64 < SDWORD1(v158) )
          {
            v64 -= v158;
            v65 = v159;
LABEL_38:
            v64 = MulFD6(v64, v65);
            goto LABEL_39;
          }
          v64 = MulFD6(v64 - DWORD1(v158), SHIDWORD(v158)) + 1000000;
        }
LABEL_39:
        if ( v139 )
        {
          v64 = MulFD6(v64, SHIDWORD(v156));
        }
        if ( v140 )
        {
          v64 += v157;
        }
        if ( v125 )
        {
          v88 = Log(7 * v64 + 1000000);
          v64 = DivFD6(v88, *(_DWORD *)(v154 + 1104));
        }
        if ( v64 < 0 )
        {
          v64 = 0;
        }
        else if ( v64 > 1000000 )
        {
          v64 = 1000000;
        }
        v66 = 1000000 - v64;
        if ( !v126 )
        {
          v66 = v64;
        }
        if ( v127 )
        {
          v72 = DWORD1(v142);
          if ( v66 <= SDWORD1(v142) )
          {
            v79 = DivFD6(v66, SDWORD1(v142));
            v80 = RaisePower(1000000 - v79, 1500000, 0);
            v81 = MulFD6(1000000 - v80, v72);
            v78 = MulFD6(v81, SHIDWORD(v142));
          }
          else
          {
            v73 = DWORD2(v142);
            if ( v66 >= SDWORD2(v142) )
            {
              v82 = 1000000 - DWORD2(v142);
              v83 = DivFD6(v66 - DWORD2(v142), 1000000 - DWORD2(v142));
              v84 = RaisePower(v83, 2000000, 0);
              v85 = MulFD6(v84, v82);
              v78 = v143 + MulFD6(v73 + v85, SDWORD1(v143));
            }
            else
            {
              if ( v66 <= 79996 )
              {
                v76 = DivFD6(v66, 9033000);
              }
              else
              {
                v74 = DivFD6(v66 + 160000, 1160000);
                v75 = MulFD6(v74, v74);
                v76 = MulFD6(v74, v75);
              }
              v77 = Log(v76);
              v78 = DWORD2(v143) + MulFD6(v77, SHIDWORD(v143));
            }
          }
          v66 = (v78 + 50) / 100;
        }
        if ( v66 < 0 )
        {
          v66 = 0;
        }
        else if ( v66 > 1000000 )
        {
          v66 = 1000000;
        }
        if ( v128 )
        {
          v66 = RaisePower(v66, v129, 0);
        }
        if ( v53 )
        {
          *v53 = MulFD6(v66, 255);
          v66 = v8;
          ++v53;
        }
        v67 = 1000000 - v66;
        if ( (v42 & 1) != 0 )
        {
          v67 = v66;
        }
        if ( v148 )
        {
          v89 = 0;
          LODWORD(v90) = -1;
          do
          {
            v90 = (unsigned int)(v90 + 1);
            v91 = v89;
            v89 = *(_DWORD *)(v148 + 4 * v90);
          }
          while ( v67 > v89 );
          v92 = DivFD6(v67 - v91, v89 - v91);
          v68 = ((_DWORD)v90 << 12) + MulFD6(v92, 4095);
        }
        else
        {
          v68 = MulFD6(v67, v130);
        }
        v69 = v68 + v131;
        v70 = ((v134 & v69) << v135) | MulFD6(v132 & (unsigned int)(v68 + v131), v133);
        if ( v67 > v50 )
        {
          v93 = DivFD6(v67 - v50, v136);
          v8 = 0;
          v94 = RaisePower(v93, 2000000, 0);
          v70 |= (unsigned int)MulFD6(v94, 1365) << 21;
        }
        else
        {
          v8 = 0;
        }
        v71 = v141;
        v56 = v116;
        v59 = ++v119;
        *v141 = v70;
        v51 = v120;
        v141 = v71 + 1;
      }
      while ( (int)v59 < 256 );
      v49 = (int)v121;
      v55 = v149;
      v54 = v150;
      if ( !(_DWORD)v121 )
      {
        v5 = v151;
        v45 = 256;
        v23 = v155;
        v42 = v117;
        result = v138;
        break;
      }
    }
  }
  if ( (v23 & 0x300000) == 0x300000 && v45 != (_DWORD)result )
  {
    v95 = *(unsigned __int8 **)(v5 + 7064);
    *(_WORD *)(v5 + 7056) = result;
    *(_WORD *)(v5 + 7058) = result;
    v96 = 127;
    v97 = v95 + 768;
    v98 = v95 + 2304;
    v99 = (unsigned __int8)-((v42 & 1) != 0) + 65280;
    v100 = 127;
    v101 = v95 + 2304;
    v102 = 256LL;
    v103 = ((int)result * v99 + 127) / 0xFFu;
    v104 = v99 - v103;
    do
    {
      v105 = v100;
      v100 += v103;
      *v101++ = v105 / 0xFF;
      --v102;
    }
    while ( v102 );
    if ( (v42 & 1) != 0 )
    {
      v106 = 4LL;
      v107 = v95 + 2304;
      do
      {
        *v97 = *v107;
        v97[1] = v107[1];
        v97[2] = v107[2];
        v97[3] = v107[3];
        v97[4] = v107[4];
        v97[5] = v107[5];
        v97[6] = v107[6];
        v97 += 8;
        v108 = v107[7];
        v107 += 8;
        *(v97 - 1) = v108;
        --v106;
      }
      while ( v106 );
    }
    else
    {
      v109 = 768;
      do
      {
        v110 = *v95++;
        *(_WORD *)v97 = v98[v110];
        v97 = (_OWORD *)((char *)v97 + 2);
        --v109;
      }
      while ( v109 );
    }
    do
    {
      v111 = v96;
      result = (unsigned int)(-2139062143 * v96);
      v96 += v104;
      *v98++ = v111 / 0xFF;
      --v43;
    }
    while ( v43 );
  }
  return result;
}
