/*
 * XREFs of NtfsInsertCachedLcn
 * Callers:
 *     NtfsInsertCachedRunInTier
 *     NtfsRemoveCachedRunInTier
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0iqq_EtwWriteTransfer
 *     McTemplateU0iqqddd_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsCompactCachedRuns
 *     NtfsGrowLengthInCachedLcn
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsLookupCachedLcn
 */

char __fastcall NtfsInsertCachedLcn(__int64 a1, __int64 **a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // r13d
  __int64 v9; // r11
  __int64 *v10; // r15
  unsigned __int16 v11; // r10
  unsigned __int16 v12; // r9
  __int64 *v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r11
  __int64 *v16; // rcx
  __int16 v17; // bp
  char v18; // r14
  __int64 *v19; // rsi
  unsigned __int16 *v20; // rcx
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // r11
  unsigned int v23; // edx
  __int64 v24; // rax
  int v25; // r11d
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 *v28; // rcx
  __int64 *v29; // r10
  __int64 v30; // r14
  __int64 v31; // rsi
  unsigned __int16 v32; // r8
  __int64 v33; // r11
  __int64 v35; // rsi
  __int64 v36; // rcx
  __int64 v37; // rcx
  _WORD *v38; // r11
  int v39; // ecx
  unsigned __int16 v40; // r12
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned int v46; // ebp
  __int64 v47; // r11
  __int64 v48; // r13
  __int64 v49; // rax
  int v50; // r8d
  char v51; // r9
  unsigned int v52; // r10d
  bool v53; // zf
  __int64 v54; // rdx
  _DWORD *v55; // rcx
  unsigned __int16 v56; // dx
  unsigned __int16 *v57; // rbp
  __int64 v58; // rax
  __int64 v59; // rcx
  __int16 v60; // r9
  __int64 *v61; // r10
  unsigned __int16 v62; // dx
  unsigned __int16 v63; // r8
  char v64; // r11
  unsigned int v65; // ecx
  __int64 *v66; // rax
  int v67; // r10d
  unsigned int v68; // ebp
  int v69; // r8d
  char v70; // r9
  __int64 v71; // rax
  unsigned int v72; // r10d
  __int64 v73; // rdx
  unsigned int v74; // esi
  _DWORD *v75; // rcx
  _DWORD *v76; // r14
  __int64 v77; // rdx
  __int64 v78; // rax
  unsigned int v79; // ebp
  __int64 v80; // rdx
  int v81; // r8d
  __int64 v82; // rcx
  __int64 v83; // rdx
  int v84; // r9d
  __int64 v85; // r10
  unsigned int v86; // ebx
  _DWORD *v87; // r15
  __int64 v88; // rbp
  unsigned int v89; // r12d
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdx
  int v93; // r8d
  __int64 v94; // r9
  unsigned int v95; // ebx
  __int64 v96; // rcx
  unsigned __int16 *v97; // r8
  int v98; // r10d
  int v99; // r11d
  __int64 v100; // rcx
  __int64 v101; // rax
  __int16 v102; // bp
  char v103; // r14
  __int64 *v104; // rsi
  __int16 *v105; // rax
  unsigned __int16 v106; // r8
  unsigned __int16 v107; // r11
  unsigned int v108; // ecx
  __int16 v109; // ax
  __int64 *v110; // rax
  __int16 v111; // r10
  char v112; // r11
  __int64 *v113; // r9
  char *v114; // rax
  unsigned __int16 v115; // dx
  unsigned __int16 v116; // r8
  unsigned __int16 v117; // bp
  __int16 v118; // r9
  __int64 *v119; // r10
  unsigned __int16 v120; // r8
  char v121; // r11
  unsigned __int16 v122; // dx
  unsigned int v123; // ecx
  unsigned __int16 *v124; // r8
  int v125; // r10d
  __int64 v126; // rax
  unsigned __int16 *v127; // rbp
  __int64 v128; // r8
  int v129; // edx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r8
  int v133; // edx
  __int64 v134; // rcx
  __int64 v135; // r8
  _WORD *v136; // r8
  int v137; // eax
  _WORD *v138; // r8
  int v139; // eax
  _WORD *v140; // r11
  int v141; // eax
  _WORD *v142; // r8
  int v143; // eax
  int v144; // r8d
  int v145; // r8d
  __int64 *v146; // [rsp+40h] [rbp-88h]
  unsigned __int16 v147; // [rsp+48h] [rbp-80h]
  unsigned __int16 v148; // [rsp+4Ah] [rbp-7Eh]
  __int64 v149; // [rsp+50h] [rbp-78h]
  __int64 v150; // [rsp+58h] [rbp-70h]
  __int64 *v151; // [rsp+58h] [rbp-70h]
  __int64 v152; // [rsp+60h] [rbp-68h]
  __int64 v153; // [rsp+68h] [rbp-60h] BYREF
  __int64 v154; // [rsp+70h] [rbp-58h] BYREF
  __int64 v155; // [rsp+78h] [rbp-50h]
  __int64 v156; // [rsp+80h] [rbp-48h]
  int v158; // [rsp+E8h] [rbp+20h] BYREF

  v5 = 0;
  v154 = 0LL;
  v153 = 0LL;
  v149 = 0LL;
  v9 = a1;
  v146 = 0LL;
  v10 = 0LL;
  if ( a4 )
  {
    if ( !a5 )
    {
      goto LABEL_3;
    }
    v66 = *a2;
    v67 = a4;
    v68 = *((unsigned __int16 *)a2 + 34);
    v69 = 0;
    v158 = 0;
    v70 = 0;
    v71 = *(_QWORD *)(*v66 + 1360);
    if ( v71 < a4 )
    {
      v67 = v71;
    }
    v72 = v67 - 1;
    v53 = !_BitScanReverse((unsigned int *)&v73, v72);
    if ( !v53 )
    {
      v73 = (unsigned int)(v73 + 1);
      if ( (int)v73 > 4 )
      {
        v69 = v73 - 4;
        v70 = v73 - 5;
      }
    }
    v74 = 16 * v69 + ((v72 >> v70) & 0xF);
    v75 = (_DWORD *)(a1 + 16);
    if ( !v9 || (*v75 & 0x100000) == 0 )
    {
      v76 = (_DWORD *)(v9 + 16);
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqqddd_EtwWriteTransfer((__int64)v75, v73, a4, v74, v72, v73, v69, v70);
        v9 = a1;
        v75 = v76;
      }
    }
    if ( v74 >= v68 )
    {
      v74 = v68 - 1;
      if ( (!v9 || (*v75 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v75, v73, a4, v74, v68);
      }
    }
    if ( *((_WORD *)a2[3] + (unsigned __int16)v74) < *((_WORD *)a2 + 29) )
    {
LABEL_3:
      v11 = *((_WORD *)a2 + 30);
      v12 = 0;
LABEL_4:
      v13 = a2[1];
      while ( v12 != v11 )
      {
        v13 = a2[1];
        v14 = (v12 + (unsigned int)v11) >> 1;
        v15 = v13[3 * (unsigned __int16)v14 + 1];
        v16 = &v13[3 * (unsigned __int16)v14];
        if ( v15 )
        {
          if ( a3 < *v16 )
          {
            v11 = (v12 + (unsigned int)v11) >> 1;
          }
          else
          {
            if ( a3 < v15 + *v16 )
            {
              v27 = (unsigned __int16)v14;
              v12 = (v12 + (unsigned int)v11) >> 1;
              v28 = &v13[3 * (unsigned __int16)v14];
              v154 = *v28;
              v153 = v28[1];
              goto LABEL_29;
            }
            v12 = v14 + 1;
          }
        }
        else
        {
          v17 = *((_WORD *)a2 + 32);
          v18 = 0;
          v19 = a2[4];
          v20 = 0LL;
          if ( v17 )
          {
            v21 = 0;
            v22 = v17 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v23 = (v22 + (unsigned int)v21) >> 1;
                if ( (unsigned __int16)v14 >= *((_WORD *)v19 + 2 * (unsigned __int16)v23) )
                {
                  break;
                }
                if ( v21 == v22 )
                {
                  goto LABEL_20;
                }
                v22 = (v22 + (unsigned int)v21) >> 1;
              }
              if ( (unsigned __int16)v14 <= *((_WORD *)v19 + 2 * (unsigned __int16)v23 + 1) )
              {
                break;
              }
              v21 = v23 + 1;
              if ( (unsigned __int16)(v23 + 1) > v22 )
              {
                goto LABEL_20;
              }
            }
            v18 = 1;
            v21 = (v22 + (unsigned int)v21) >> 1;
LABEL_20:
            if ( v21 == v17 )
            {
              v21 = v17 - 1;
            }
            else if ( v21 )
            {
              if ( !v18 )
              {
                v38 = (_WORD *)v19 + 2 * v21;
                v39 = (unsigned __int16)*(v38 - 1);
                if ( (unsigned __int16)v14 <= (unsigned __int16)v39
                  || (unsigned __int16)(*v38 - v14) > (unsigned __int16)v14 - v39 )
                {
                  --v21;
                }
              }
            }
            v24 = v21;
            v13 = a2[1];
            v20 = (unsigned __int16 *)v19 + 2 * v24;
          }
          v25 = v20[1];
          v26 = *v20;
          if ( v25 + 1 >= (unsigned int)*((unsigned __int16 *)a2 + 31) )
          {
            v11 = *v20;
          }
          else
          {
            if ( !(_WORD)v26 )
            {
              v12 = v25 + 1;
              goto LABEL_4;
            }
            if ( a3 >= v13[3 * v26 - 3] + v13[3 * v26 - 2] )
            {
              v12 = v25 + 1;
            }
            else
            {
              v11 = *v20;
            }
          }
        }
      }
      v27 = v12;
LABEL_29:
      LOWORD(v158) = -1;
      v29 = &v13[3 * v27];
      LOWORD(v30) = -1;
      LOWORD(v27) = -1;
      if ( v12 )
      {
        v30 = (unsigned __int16)(v12 - 1);
        LOWORD(v27) = v12 - 1;
        LOWORD(v158) = v12 - 1;
        v10 = &v13[3 * v30];
        v146 = v10;
        if ( !v10[1] )
        {
          v102 = *((_WORD *)a2 + 32);
          v103 = 0;
          v104 = a2[4];
          v105 = 0LL;
          if ( v102 )
          {
            v106 = 0;
            v107 = v102 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v108 = (v107 + (unsigned int)v106) >> 1;
                if ( (unsigned __int16)v27 >= *((_WORD *)v104 + 2 * (unsigned __int16)v108) )
                {
                  break;
                }
                if ( v106 == v107 )
                {
                  goto LABEL_137;
                }
                v107 = (v107 + (unsigned int)v106) >> 1;
              }
              if ( (unsigned __int16)v27 <= *((_WORD *)v104 + 2 * (unsigned __int16)v108 + 1) )
              {
                break;
              }
              v106 = v108 + 1;
              if ( (unsigned __int16)(v108 + 1) > v107 )
              {
                goto LABEL_137;
              }
            }
            v103 = 1;
            v106 = (v107 + (unsigned int)v106) >> 1;
LABEL_137:
            if ( v106 == v102 )
            {
              v106 = v102 - 1;
            }
            else if ( v106 )
            {
              if ( !v103 )
              {
                v140 = (_WORD *)v104 + 2 * v106;
                v141 = (unsigned __int16)*(v140 - 1);
                if ( (unsigned __int16)v27 <= (unsigned __int16)v141
                  || (unsigned __int16)(*v140 - v27) > (unsigned __int16)v27 - v141 )
                {
                  --v106;
                }
              }
            }
            v105 = (__int16 *)v104 + 2 * v106;
          }
          v109 = *v105;
          if ( v109 )
          {
            v27 = (unsigned __int16)(v109 - 1);
            v110 = a2[1];
            LOWORD(v30) = v27;
            LOWORD(v158) = v27;
            v10 = &v110[3 * v27];
            v31 = *v10 + v10[1];
            v146 = v10;
            goto LABEL_31;
          }
          LOWORD(v30) = -1;
          LOWORD(v158) = -1;
          LOWORD(v27) = -1;
        }
        v31 = *v10 + v10[1];
      }
      else
      {
        v31 = 0LL;
      }
LABEL_31:
      v32 = *((_WORD *)a2 + 31);
      v33 = a3 + a4;
      if ( v12 < v32 )
      {
        v37 = v29[1];
        if ( v37 )
        {
          v149 = v37 + *v29;
        }
      }
      if ( (_WORD)v27 != 0xFFFF && a3 == v31 )
      {
        v35 = v10[1];
        a3 = *v10;
        v29 = v146;
        v36 = *v10;
        v10[1] = v35 + a4;
LABEL_51:
        v40 = v30 + 1;
        v41 = v36 + v29[1];
        v152 = v41;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v40 >= *((_WORD *)a2 + 31) )
            {
              goto LABEL_94;
            }
            v42 = 24LL * v40;
            v36 = (__int64)a2[1];
            v43 = *(_QWORD *)(v36 + v42 + 8);
            if ( v43 )
            {
              break;
            }
            v111 = *((_WORD *)a2 + 32);
            v112 = 0;
            v113 = a2[4];
            v114 = 0LL;
            if ( v111 )
            {
              v115 = 0;
              v116 = v111 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v36 = (v116 + (unsigned int)v115) >> 1;
                  if ( v40 >= *((_WORD *)v113 + 2 * (unsigned __int16)v36) )
                  {
                    break;
                  }
                  if ( v115 == v116 )
                  {
                    goto LABEL_152;
                  }
                  v116 = (v116 + (unsigned int)v115) >> 1;
                }
                if ( v40 <= *((_WORD *)v113 + 2 * (unsigned __int16)v36 + 1) )
                {
                  break;
                }
                v115 = v36 + 1;
                if ( (unsigned __int16)(v36 + 1) > v116 )
                {
                  goto LABEL_152;
                }
              }
              v112 = 1;
              v115 = (v116 + (unsigned int)v115) >> 1;
LABEL_152:
              if ( v115 == v111 )
              {
                v115 = v111 - 1;
              }
              else if ( v115 )
              {
                if ( !v112 )
                {
                  v142 = (_WORD *)v113 + 2 * v115;
                  v143 = (unsigned __int16)*(v142 - 1);
                  if ( v40 <= (unsigned __int16)v143
                    || (v36 = (unsigned int)v40 - v143, (unsigned __int16)(*v142 - v40) > (int)v36) )
                  {
                    --v115;
                  }
                }
              }
              v114 = (char *)v113 + 4 * v115;
            }
            v41 = v152;
            v40 = *((_WORD *)v114 + 1) + 1;
            v29 = v146;
          }
          v44 = *(_QWORD *)(v36 + 24LL * v40);
          if ( v41 < v44 )
          {
            goto LABEL_94;
          }
          v45 = v44 + v43;
          v156 = v45;
          if ( v41 < v45 )
          {
            v152 = v45;
            v29[1] = v45 - *v29;
          }
          LOWORD(v46) = 0;
          v155 = *v29;
          v148 = *(_WORD *)(v36 + v42 + 16);
          v47 = **a2;
          v150 = v47;
          v48 = a2[1][(unsigned __int64)v42 / 8 + 1];
          v147 = *((_WORD *)a2 + 34);
          if ( !v48 )
          {
            break;
          }
          v49 = *(_QWORD *)(v47 + 1360);
          v50 = 0;
          v51 = 0;
          if ( v49 >= v48 )
          {
            LODWORD(v49) = v48;
          }
          v52 = v49 - 1;
          v53 = !_BitScanReverse((unsigned int *)&v54, v49 - 1);
          if ( !v53 )
          {
            v54 = (unsigned int)(v54 + 1);
            if ( (int)v54 > 4 )
            {
              v50 = v54 - 4;
              v51 = v54 - 5;
            }
          }
          v46 = 16 * v50 + ((v52 >> v51) & 0xF);
          v55 = (_DWORD *)(a1 + 16);
          if ( (!a1 || (*v55 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
          {
            McTemplateU0iqqddd_EtwWriteTransfer((__int64)v55, v54, v48, v46, v52, v54, v50, v51);
            v55 = (_DWORD *)(a1 + 16);
            v47 = v150;
          }
          if ( v46 >= v147 )
          {
            v46 = v147 - 1;
            if ( (!a1 || (*v55 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
            {
              McTemplateU0iqq_EtwWriteTransfer((__int64)v55, v147, v48, v46, v147);
LABEL_252:
              v47 = v150;
            }
          }
          v56 = v40;
          --*((_WORD *)a2[3] + (unsigned __int16)v46);
          --*((_WORD *)a2 + 37);
          *(_QWORD *)(v47 + 1368) -= a2[1][3 * v40 + 1];
          v57 = (unsigned __int16 *)a2[4];
          do
          {
            v58 = v56++;
            v59 = 3 * v58;
            a2[1][v59 + 1] = 0LL;
            LOWORD(a2[1][v59 + 2]) = -1;
          }
          while ( v56 <= v40 );
          while ( 1 )
          {
            v60 = *((_WORD *)a2 + 32);
            if ( !v60 )
            {
              goto LABEL_160;
            }
            v61 = a2[4];
            v62 = 0;
            v63 = v60 - 1;
            v64 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v65 = (v63 + (unsigned int)v62) >> 1;
                if ( v40 >= *((_WORD *)v61 + 2 * (unsigned __int16)v65) )
                {
                  break;
                }
                if ( v62 == v63 )
                {
                  goto LABEL_119;
                }
                v63 = (v63 + (unsigned int)v62) >> 1;
              }
              if ( v40 <= *((_WORD *)v61 + 2 * (unsigned __int16)v65 + 1) )
              {
                break;
              }
              v62 = v65 + 1;
              if ( (unsigned __int16)(v65 + 1) > v63 )
              {
                goto LABEL_119;
              }
            }
            v64 = 1;
            v62 = (v63 + (unsigned int)v62) >> 1;
LABEL_119:
            if ( v62 == v60 )
            {
              v62 = v60 - 1;
            }
            else if ( v62 )
            {
              if ( !v64 )
              {
                v136 = (_WORD *)v61 + 2 * v62;
                v137 = (unsigned __int16)*(v136 - 1);
                if ( v40 <= (unsigned __int16)v137 || (unsigned __int16)(*v136 - v40) > v40 - v137 )
                {
                  --v62;
                }
              }
            }
            v97 = (unsigned __int16 *)v61 + 2 * v62;
            v98 = v97[1];
            v99 = v40 - 1;
            if ( v98 == v99 )
            {
              break;
            }
            v100 = (unsigned int)v40 + 1;
            if ( *v97 == (_DWORD)v100 )
            {
              *v97 = v40;
              if ( v62 && *(v97 - 1) == v99 )
              {
                *(v97 - 1) = v98;
                v144 = *((unsigned __int16 *)a2 + 32);
                if ( v62 < v144 - 1 )
                {
                  v131 = v144 - v62 - 1;
                  v130 = (__int64)a2[4] + 4 * v62;
LABEL_194:
                  memmove((void *)v130, (const void *)(v130 + 4), 4 * v131);
                }
                goto LABEL_195;
              }
              goto LABEL_161;
            }
            if ( (unsigned __int16)v98 < v40 )
            {
              ++v62;
            }
            v101 = *((unsigned __int16 *)a2 + 32);
            if ( (_DWORD)v101 != 64 )
            {
              v57 += 2 * v62;
              if ( v62 < (unsigned __int16)v101 )
              {
                memmove(v57 + 2, v57, 4 * (v101 - v62));
              }
LABEL_160:
              *v57 = v40;
              v57[1] = v40;
              ++*((_WORD *)a2 + 32);
              goto LABEL_161;
            }
            NtfsCompactCachedRuns(v100, (__int64)a2, v40, v40, 1);
          }
          v97[1] = v40;
          if ( v62 < *((unsigned __int16 *)a2 + 32) - 1 && v97[2] == v40 + 1 )
          {
            v97[1] = v97[3];
            v128 = (unsigned __int16)(v62 + 1);
            v129 = *((unsigned __int16 *)a2 + 32);
            if ( (int)v128 < v129 - 1 )
            {
              v130 = (__int64)a2[4] + 4 * v128;
              v131 = v129 - (int)v128 - 1;
              goto LABEL_194;
            }
LABEL_195:
            --*((_WORD *)a2 + 32);
          }
LABEL_161:
          v151 = a2[5];
          v117 = v148;
          do
          {
            if ( v117 >= *((_WORD *)a2 + 30) )
            {
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
            }
            v36 = v117++;
            *((_WORD *)a2[2] + v36) = -1;
          }
          while ( v117 <= v148 );
          while ( 1 )
          {
            v118 = *((_WORD *)a2 + 33);
            if ( !v118 )
            {
              v127 = (unsigned __int16 *)v151;
LABEL_185:
              *v127 = v148;
              v127[1] = v148;
              ++*((_WORD *)a2 + 33);
              goto LABEL_186;
            }
            v119 = a2[5];
            v120 = v118 - 1;
            v121 = 0;
            v122 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v123 = (v120 + (unsigned int)v122) >> 1;
                if ( v148 >= *((_WORD *)v119 + 2 * (unsigned __int16)v123) )
                {
                  break;
                }
                if ( v122 == v120 )
                {
                  goto LABEL_174;
                }
                v120 = (v120 + (unsigned int)v122) >> 1;
              }
              if ( v148 <= *((_WORD *)v119 + 2 * (unsigned __int16)v123 + 1) )
              {
                break;
              }
              v122 = v123 + 1;
              if ( (unsigned __int16)(v123 + 1) > v120 )
              {
                goto LABEL_174;
              }
            }
            v121 = 1;
            v122 = (v120 + (unsigned int)v122) >> 1;
LABEL_174:
            if ( v122 == v118 )
            {
              v122 = v118 - 1;
            }
            else if ( v122 )
            {
              if ( !v121 )
              {
                v138 = (_WORD *)v119 + 2 * v122;
                v139 = (unsigned __int16)*(v138 - 1);
                if ( v148 <= (unsigned __int16)v139 || (unsigned __int16)(*v138 - v148) > v148 - v139 )
                {
                  --v122;
                }
              }
            }
            v124 = (unsigned __int16 *)v119 + 2 * v122;
            v125 = v124[1];
            if ( v125 == v148 - 1 )
            {
              break;
            }
            v36 = (unsigned int)v148 + 1;
            if ( *v124 == (_DWORD)v36 )
            {
              *v124 = v148;
              if ( v122 && *(v124 - 1) == v148 - 1 )
              {
                *(v124 - 1) = v125;
                v145 = *((unsigned __int16 *)a2 + 33);
                if ( v122 < v145 - 1 )
                {
                  v135 = v145 - v122 - 1;
                  v134 = (__int64)a2[5] + 4 * v122;
LABEL_200:
                  memmove((void *)v134, (const void *)(v134 + 4), 4 * v135);
                }
                goto LABEL_201;
              }
              goto LABEL_186;
            }
            if ( (unsigned __int16)v125 < v148 )
            {
              ++v122;
            }
            v126 = *((unsigned __int16 *)a2 + 33);
            if ( (_DWORD)v126 != 64 )
            {
              v36 = v122;
              v127 = (unsigned __int16 *)v151 + 2 * v122;
              if ( v122 < (unsigned __int16)v126 )
              {
                memmove(v127 + 2, (char *)v151 + 4 * v122, 4 * (v126 - v122));
              }
              goto LABEL_185;
            }
            NtfsCompactCachedRuns(v36, (__int64)a2, v148, v148, 0);
          }
          v124[1] = v148;
          v36 = (unsigned int)*((unsigned __int16 *)a2 + 33) - 1;
          if ( v122 < (int)v36 )
          {
            v36 = v124[2];
            if ( (_DWORD)v36 == v148 + 1 )
            {
              v124[1] = v124[3];
              v132 = (unsigned __int16)(v122 + 1);
              v133 = *((unsigned __int16 *)a2 + 33);
              if ( (int)v132 < v133 - 1 )
              {
                v134 = (__int64)a2[5] + 4 * v132;
                v135 = v133 - (int)v132 - 1;
                goto LABEL_200;
              }
LABEL_201:
              --*((_WORD *)a2 + 33);
            }
          }
LABEL_186:
          v29 = v146;
          if ( *v146 != v155 || !v146[1] )
          {
            NtfsLookupCachedLcn(v36, (__int64)a2, a3, 0, &v154, &v153, &v158);
            LOWORD(v30) = v158;
            v36 = 3LL * (unsigned __int16)v158;
            v29 = &a2[1][3 * (unsigned __int16)v158];
            v146 = v29;
            v40 = v158 + 1;
          }
          v41 = v152;
          v5 = 0;
          if ( v152 == v156 )
          {
            goto LABEL_94;
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
        {
          McTemplateU0_EtwWriteTransfer(v36, &bitmpsup_c20486);
        }
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
        goto LABEL_252;
      }
      if ( v12 >= v32 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v12) != 0;
      }
      v35 = v29[1];
      if ( !v35 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v12) != 0;
      }
      v36 = *v29;
      if ( v33 < *v29 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v12) != 0;
      }
      if ( a3 < v36 )
      {
        *v29 = a3;
        v77 = a3;
        v36 = a3;
        if ( v33 <= v149 )
        {
          v78 = v149 - a3;
LABEL_93:
          v29[1] = v78;
          LOWORD(v30) = v12;
          v146 = v29;
          LOWORD(v158) = v12;
          if ( v33 > v149 )
          {
            goto LABEL_51;
          }
LABEL_94:
          v79 = *((unsigned __int16 *)a2 + 34);
          if ( !v35 )
          {
            v87 = (_DWORD *)(a1 + 16);
            if ( (!a1 || (*v87 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
            {
              McTemplateU0_EtwWriteTransfer(v36, &bitmpsup_c20486);
            }
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
            LOWORD(v86) = 0;
            goto LABEL_105;
          }
          LODWORD(v80) = v35;
          v81 = 0;
          v82 = 0LL;
          if ( *(_QWORD *)(**a2 + 1360) < v35 )
          {
            v80 = *(_QWORD *)(**a2 + 1360);
          }
          v83 = (unsigned int)(v80 - 1);
          v53 = !_BitScanReverse((unsigned int *)&v84, v83);
          if ( !v53 && ++v84 > 4 )
          {
            v81 = v84 - 4;
            v82 = (unsigned int)(v84 - 5);
          }
          v85 = a1;
          v86 = 16 * v81 + (((unsigned int)v83 >> v82) & 0xF);
          v87 = (_DWORD *)(a1 + 16);
          if ( (!a1 || (*v87 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
          {
            McTemplateU0iqqddd_EtwWriteTransfer(v82, v83, v35, v86, v83, v84, v81, v82);
            v85 = a1;
          }
          if ( v86 < v79 )
          {
LABEL_105:
            --*((_WORD *)a2[3] + (unsigned __int16)v86);
            v88 = v146[1];
            v89 = *((unsigned __int16 *)a2 + 34);
            if ( v88 )
            {
              v90 = *(_QWORD *)(**a2 + 1360);
              v91 = 0LL;
              if ( v90 >= v88 )
              {
                LODWORD(v90) = v146[1];
              }
              v92 = (unsigned int)(v90 - 1);
              v53 = !_BitScanReverse((unsigned int *)&v93, v92);
              if ( !v53 && ++v93 > 4 )
              {
                v5 = v93 - 4;
                v91 = (unsigned int)(v93 - 5);
              }
              v94 = a1;
              v95 = 16 * v5 + (((unsigned int)v92 >> v91) & 0xF);
              if ( (!a1 || (*v87 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
              {
                McTemplateU0iqqddd_EtwWriteTransfer(v91, (unsigned int)(v90 - 1), v88, v95, v90 - 1, v93, v5, v91);
                v94 = a1;
              }
              if ( v95 >= v89 )
              {
                v95 = v89 - 1;
                if ( (!v94 || (*(_DWORD *)(v94 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
                {
                  McTemplateU0iqq_EtwWriteTransfer(v91, v92, v88, v95, v89);
                }
              }
              LOWORD(v5) = v95;
            }
            else
            {
              if ( (!a1 || (*v87 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
              {
                McTemplateU0_EtwWriteTransfer((unsigned __int16)v86, &bitmpsup_c20486);
              }
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
            }
            ++*((_WORD *)a2[3] + (unsigned __int16)v5);
            v96 = **a2;
            *(_QWORD *)(v96 + 1368) += v146[1] - v35;
            NtfsGrowLengthInCachedLcn(v96, (__int64)a2, v146, v30);
            return 1;
          }
          v86 = v79 - 1;
          if ( v85 )
          {
            if ( (*v87 & 0x100000) != 0 )
            {
              goto LABEL_105;
            }
            v87 = (_DWORD *)(v85 + 16);
          }
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
          {
            McTemplateU0iqq_EtwWriteTransfer(v82, v83, v35, v86, v79);
          }
          goto LABEL_105;
        }
      }
      else
      {
        if ( v33 <= v149 )
        {
          return 1;
        }
        v77 = *v29;
      }
      v78 = v33 - v77;
      goto LABEL_93;
    }
  }
  return 0;
}
