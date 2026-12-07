/*
 * XREFs of NtfsRemoveCachedLcn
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
 *     NtfsGetCachedBinIndex
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsShrinkLengthInCachedLcn
 */

void __fastcall NtfsRemoveCachedLcn(__int64 a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v6; // r13d
  unsigned __int16 v7; // bx
  __int64 v8; // rax
  unsigned __int16 v9; // r8
  __int64 *v10; // r10
  unsigned int v11; // eax
  __int64 v12; // r9
  __int64 *v13; // rcx
  __int16 v14; // bp
  char v15; // r15
  __int64 *v16; // r14
  unsigned __int16 *v17; // rcx
  unsigned __int16 v18; // r11
  unsigned __int16 v19; // r9
  unsigned int v20; // edx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r12
  __int64 v24; // r11
  _WORD *v25; // r11
  int v26; // ecx
  __int64 *v27; // rax
  __int64 v28; // rbp
  __int64 v29; // r14
  __int64 v30; // r15
  __int64 *v31; // rax
  __int64 v32; // r10
  unsigned int v33; // r12d
  int v34; // r8d
  char v35; // r9
  __int64 v36; // rax
  unsigned int v37; // r10d
  bool v38; // zf
  __int64 v39; // rdx
  unsigned int v40; // edi
  _DWORD *v41; // rcx
  __int64 v42; // r10
  __int64 v43; // rdx
  _DWORD *v44; // r9
  unsigned int v45; // r12d
  __int64 v46; // rbp
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // r8d
  __int64 v50; // rdx
  unsigned int v51; // edi
  __int64 v52; // rcx
  __int64 v53; // r13
  char v54; // r9
  int v55; // r14d
  int v56; // r8d
  unsigned int v57; // r10d
  __int64 v58; // rdx
  __int64 v59; // r11
  unsigned int v60; // edi
  _DWORD *v61; // rcx
  unsigned __int16 v62; // dx
  unsigned __int16 *v63; // rdi
  __int64 v64; // rax
  __int64 v65; // rcx
  __int16 v66; // r10
  __int64 *v67; // r9
  unsigned __int16 v68; // r8
  char v69; // r11
  unsigned __int16 v70; // dx
  unsigned int v71; // ecx
  int v72; // r10d
  unsigned __int16 *v73; // r8
  int v74; // r11d
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 *v77; // r12
  unsigned __int16 v78; // di
  __int64 v79; // rcx
  __int16 v80; // r10
  __int64 *v81; // r9
  unsigned __int16 v82; // r8
  char v83; // r11
  unsigned __int16 v84; // dx
  unsigned int v85; // ecx
  int v86; // r10d
  unsigned __int16 *v87; // r8
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 *v90; // rdi
  __int64 v91; // r8
  int v92; // edx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r8
  int v96; // edx
  __int64 v97; // rcx
  __int64 v98; // r8
  _WORD *v99; // r8
  int v100; // eax
  _WORD *v101; // r8
  int v102; // eax
  int v103; // r8d
  int v104; // r8d
  __int16 v105; // r10
  char v106; // r11
  __int64 *v107; // r9
  char *v108; // rax
  unsigned __int16 v109; // r8
  unsigned __int16 v110; // dx
  unsigned int v111; // ecx
  _WORD *v112; // r8
  int v113; // eax
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v115; // ax
  __int64 v116; // rcx
  _DWORD *v117; // r12
  __int64 v119; // [rsp+A0h] [rbp+18h]
  __int64 v120; // [rsp+A8h] [rbp+20h]

  if ( !a4 )
  {
    return;
  }
  v4 = a3;
  v6 = 0;
  v7 = 0;
  v120 = **a2;
  v8 = a3 + a4;
  v9 = *((_WORD *)a2 + 30);
  v119 = v8;
  while ( v7 != v9 )
  {
    v10 = a2[1];
    v11 = (v7 + (unsigned int)v9) >> 1;
    v12 = v10[3 * (unsigned __int16)v11 + 1];
    v13 = &v10[3 * (unsigned __int16)v11];
    if ( v12 )
    {
      if ( v4 < *v13 )
      {
        v9 = (v7 + (unsigned int)v9) >> 1;
      }
      else
      {
        if ( v4 < v12 + *v13 )
        {
          v7 = (v7 + (unsigned int)v9) >> 1;
          break;
        }
        v7 = v11 + 1;
      }
    }
    else
    {
      v14 = *((_WORD *)a2 + 32);
      v15 = 0;
      v16 = a2[4];
      v17 = 0LL;
      if ( v14 )
      {
        v18 = v14 - 1;
        v19 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = (v18 + (unsigned int)v19) >> 1;
            if ( (unsigned __int16)v11 >= *((_WORD *)v16 + 2 * (unsigned __int16)v20) )
            {
              break;
            }
            if ( v19 == v18 )
            {
              goto LABEL_18;
            }
            v18 = (v18 + (unsigned int)v19) >> 1;
          }
          if ( (unsigned __int16)v11 <= *((_WORD *)v16 + 2 * (unsigned __int16)v20 + 1) )
          {
            break;
          }
          v19 = v20 + 1;
          if ( (unsigned __int16)(v20 + 1) > v18 )
          {
            goto LABEL_18;
          }
        }
        v15 = 1;
        v19 = (v18 + (unsigned int)v19) >> 1;
LABEL_18:
        if ( v19 == v14 )
        {
          v19 = v14 - 1;
        }
        else if ( v19 )
        {
          if ( !v15 )
          {
            v25 = (_WORD *)v16 + 2 * v19;
            v26 = (unsigned __int16)*(v25 - 1);
            if ( (unsigned __int16)v11 <= (unsigned __int16)v26
              || (unsigned __int16)(*v25 - v11) > (unsigned __int16)v11 - v26 )
            {
              --v19;
            }
          }
        }
        v17 = (unsigned __int16 *)v16 + 2 * v19;
      }
      v21 = v17[1];
      v22 = *v17;
      if ( v21 + 1 >= (unsigned int)*((unsigned __int16 *)a2 + 31) )
      {
        v9 = *v17;
      }
      else if ( (_WORD)v22 && v4 < v10[3 * v22 - 2] + v10[3 * v22 - 3] )
      {
        v9 = *v17;
      }
      else
      {
        v7 = v21 + 1;
      }
    }
  }
  v23 = a1;
LABEL_28:
  v24 = v119;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v7 >= *((_WORD *)a2 + 31) )
      {
        goto LABEL_30;
      }
      v27 = a2[1];
      v28 = v27[3 * v7 + 1];
      v29 = (__int64)&v27[3 * v7];
      if ( !v28 )
      {
        v105 = *((_WORD *)a2 + 32);
        v106 = 0;
        v107 = a2[4];
        v108 = 0LL;
        if ( !v105 )
        {
          goto LABEL_171;
        }
        v109 = v105 - 1;
        v110 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v111 = (v109 + (unsigned int)v110) >> 1;
            if ( v7 >= *((_WORD *)v107 + 2 * (unsigned __int16)v111) )
            {
              break;
            }
            if ( v110 == v109 )
            {
              goto LABEL_167;
            }
            v109 = (v109 + (unsigned int)v110) >> 1;
          }
          if ( v7 <= *((_WORD *)v107 + 2 * (unsigned __int16)v111 + 1) )
          {
            break;
          }
          v110 = v111 + 1;
          if ( (unsigned __int16)(v111 + 1) > v109 )
          {
            goto LABEL_167;
          }
        }
        v106 = 1;
        v110 = (v109 + (unsigned int)v110) >> 1;
LABEL_167:
        if ( v110 != v105 )
        {
          if ( v110 )
          {
            if ( !v106 )
            {
              v112 = (_WORD *)v107 + 2 * v110;
              v113 = (unsigned __int16)*(v112 - 1);
              if ( v7 <= (unsigned __int16)v113 || (unsigned __int16)(*v112 - v7) > v7 - v113 )
              {
                --v110;
              }
            }
          }
          v108 = (char *)v107 + 4 * v110;
LABEL_171:
          v7 = *((_WORD *)v108 + 1) + 1;
          goto LABEL_28;
        }
        v7 = *((_WORD *)v107 + 2 * (unsigned __int16)(v105 - 1) + 1) + 1;
        goto LABEL_28;
      }
      v30 = *(_QWORD *)v29 + v28;
      if ( v24 <= *(_QWORD *)v29 )
      {
        goto LABEL_30;
      }
      if ( v4 <= *(_QWORD *)v29 )
      {
        break;
      }
      CachedBinIndex = NtfsGetCachedBinIndex(v23, **a2, *((_WORD *)a2 + 34), v28);
      --*((_WORD *)a2[3] + CachedBinIndex);
      v115 = NtfsGetCachedBinIndex(v23, **a2, *((_WORD *)a2 + 34), v4 - *(_QWORD *)v29);
      ++*((_WORD *)a2[3] + v115);
      v116 = **a2;
      *(_QWORD *)(v116 + 1368) += v4 - *(_QWORD *)(v29 + 8) - *(_QWORD *)v29;
      *(_QWORD *)(v29 + 8) = v4 - *(_QWORD *)v29;
      NtfsShrinkLengthInCachedLcn(v116, (__int64)a2, v29, v7);
      v24 = v119;
      if ( v119 < v30 )
      {
        NtfsInsertCachedLcnAtIndex(v23, (__int64)a2, v119, v30 - v119, v7 + 1);
        goto LABEL_30;
      }
      if ( v119 <= v30 )
      {
        goto LABEL_30;
      }
      v4 = v30;
      ++v7;
    }
    v31 = *a2;
    LODWORD(v32) = v28;
    v33 = *((unsigned __int16 *)a2 + 34);
    if ( v24 < v30 )
    {
      break;
    }
    v53 = *v31;
    v54 = 0;
    v55 = *(unsigned __int16 *)(v29 + 16);
    v56 = 0;
    if ( *(_QWORD *)(*v31 + 1360) < v28 )
    {
      v32 = *(_QWORD *)(v53 + 1360);
    }
    v57 = v32 - 1;
    v38 = !_BitScanReverse((unsigned int *)&v58, v57);
    if ( !v38 )
    {
      v58 = (unsigned int)(v58 + 1);
      if ( (int)v58 > 4 )
      {
        v56 = v58 - 4;
        v54 = v58 - 5;
      }
    }
    v59 = a1;
    v60 = 16 * v56 + ((v57 >> v54) & 0xF);
    v61 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v61 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v61, v58, v28, v60, v57, v58, v56, v54);
      v61 = (_DWORD *)(a1 + 16);
      v59 = a1;
    }
    if ( v60 >= v33 )
    {
      v60 = v33 - 1;
      if ( (!v59 || (*v61 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v61, v58, v28, v60, v33);
      }
    }
    v62 = v7;
    --*((_WORD *)a2[3] + (unsigned __int16)v60);
    --*((_WORD *)a2 + 37);
    *(_QWORD *)(v53 + 1368) -= a2[1][3 * v7 + 1];
    v63 = (unsigned __int16 *)a2[4];
    v6 = 0;
    do
    {
      v64 = v62++;
      v65 = 3 * v64;
      a2[1][v65 + 1] = 0LL;
      LOWORD(a2[1][v65 + 2]) = -1;
    }
    while ( v62 <= v7 );
    while ( 1 )
    {
      v66 = *((_WORD *)a2 + 32);
      if ( !v66 )
      {
        goto LABEL_102;
      }
      v67 = a2[4];
      v68 = v66 - 1;
      v69 = 0;
      v70 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v71 = (v68 + (unsigned int)v70) >> 1;
          if ( v7 >= *((_WORD *)v67 + 2 * (unsigned __int16)v71) )
          {
            break;
          }
          if ( v70 == v68 )
          {
            goto LABEL_91;
          }
          v68 = (v68 + (unsigned int)v70) >> 1;
        }
        if ( v7 <= *((_WORD *)v67 + 2 * (unsigned __int16)v71 + 1) )
        {
          break;
        }
        v70 = v71 + 1;
        if ( (unsigned __int16)(v71 + 1) > v68 )
        {
          goto LABEL_91;
        }
      }
      v69 = 1;
      v70 = (v68 + (unsigned int)v70) >> 1;
LABEL_91:
      if ( v70 == v66 )
      {
        v70 = v66 - 1;
      }
      else if ( v70 )
      {
        if ( !v69 )
        {
          v99 = (_WORD *)v67 + 2 * v70;
          v100 = (unsigned __int16)*(v99 - 1);
          if ( v7 <= (unsigned __int16)v100 || (unsigned __int16)(*v99 - v7) > v7 - v100 )
          {
            --v70;
          }
        }
      }
      v72 = *((unsigned __int16 *)v67 + 2 * v70 + 1);
      v73 = (unsigned __int16 *)v67 + 2 * v70;
      v74 = v7 - 1;
      if ( v72 == v74 )
      {
        break;
      }
      v75 = (unsigned int)v7 + 1;
      if ( *v73 == (_DWORD)v75 )
      {
        *v73 = v7;
        if ( v70 && *(v73 - 1) == v74 )
        {
          *(v73 - 1) = v72;
          v103 = *((unsigned __int16 *)a2 + 32);
          if ( v70 < v103 - 1 )
          {
            v94 = v103 - v70 - 1;
            v93 = (__int64)a2[4] + 4 * v70;
LABEL_134:
            memmove((void *)v93, (const void *)(v93 + 4), 4 * v94);
          }
          goto LABEL_135;
        }
        goto LABEL_103;
      }
      if ( (unsigned __int16)v72 < v7 )
      {
        ++v70;
      }
      v76 = *((unsigned __int16 *)a2 + 32);
      if ( (_DWORD)v76 != 64 )
      {
        v63 += 2 * v70;
        if ( v70 < (unsigned __int16)v76 )
        {
          memmove(v63 + 2, v63, 4 * (v76 - v70));
        }
LABEL_102:
        *v63 = v7;
        v63[1] = v7;
        ++*((_WORD *)a2 + 32);
        goto LABEL_103;
      }
      NtfsCompactCachedRuns(v75, (__int64)a2, v7, v7, 1);
    }
    v73[1] = v7;
    if ( v70 < *((unsigned __int16 *)a2 + 32) - 1 && v73[2] == v7 + 1 )
    {
      v73[1] = v73[3];
      v91 = (unsigned __int16)(v70 + 1);
      v92 = *((unsigned __int16 *)a2 + 32);
      if ( (int)v91 < v92 - 1 )
      {
        v93 = (__int64)a2[4] + 4 * v91;
        v94 = v92 - (int)v91 - 1;
        goto LABEL_134;
      }
LABEL_135:
      --*((_WORD *)a2 + 32);
    }
LABEL_103:
    v77 = a2[5];
    v78 = v55;
    do
    {
      if ( v78 >= *((_WORD *)a2 + 30) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      }
      v79 = v78++;
      *((_WORD *)a2[2] + v79) = -1;
    }
    while ( v78 <= (unsigned __int16)v55 );
    while ( 1 )
    {
      v80 = *((_WORD *)a2 + 33);
      if ( !v80 )
      {
        v90 = v77;
LABEL_127:
        *(_WORD *)v90 = v55;
        *((_WORD *)v90 + 1) = v55;
        ++*((_WORD *)a2 + 33);
        goto LABEL_128;
      }
      v81 = a2[5];
      v82 = v80 - 1;
      v83 = 0;
      v84 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v85 = (v82 + (unsigned int)v84) >> 1;
          if ( (unsigned __int16)v55 >= *((_WORD *)v81 + 2 * (unsigned __int16)v85) )
          {
            break;
          }
          if ( v84 == v82 )
          {
            goto LABEL_116;
          }
          v82 = (v82 + (unsigned int)v84) >> 1;
        }
        if ( (unsigned __int16)v55 <= *((_WORD *)v81 + 2 * (unsigned __int16)v85 + 1) )
        {
          break;
        }
        v84 = v85 + 1;
        if ( (unsigned __int16)(v85 + 1) > v82 )
        {
          goto LABEL_116;
        }
      }
      v83 = 1;
      v84 = (v82 + (unsigned int)v84) >> 1;
LABEL_116:
      if ( v84 == v80 )
      {
        v84 = v80 - 1;
      }
      else if ( v84 )
      {
        if ( !v83 )
        {
          v101 = (_WORD *)v81 + 2 * v84;
          v102 = (unsigned __int16)*(v101 - 1);
          if ( (unsigned __int16)v55 <= (unsigned __int16)v102 || (unsigned __int16)(*v101 - v55) > v55 - v102 )
          {
            --v84;
          }
        }
      }
      v86 = *((unsigned __int16 *)v81 + 2 * v84 + 1);
      v87 = (unsigned __int16 *)v81 + 2 * v84;
      if ( v86 == v55 - 1 )
      {
        break;
      }
      v88 = (unsigned int)(v55 + 1);
      if ( *v87 == (_DWORD)v88 )
      {
        *v87 = v55;
        if ( v84 && *(v87 - 1) == v55 - 1 )
        {
          *(v87 - 1) = v86;
          v104 = *((unsigned __int16 *)a2 + 33);
          if ( v84 < v104 - 1 )
          {
            v98 = v104 - v84 - 1;
            v97 = (__int64)a2[5] + 4 * v84;
LABEL_140:
            memmove((void *)v97, (const void *)(v97 + 4), 4 * v98);
          }
          goto LABEL_141;
        }
        goto LABEL_128;
      }
      if ( (unsigned __int16)v86 < (unsigned __int16)v55 )
      {
        ++v84;
      }
      v89 = *((unsigned __int16 *)a2 + 33);
      if ( (_DWORD)v89 != 64 )
      {
        v90 = (__int64 *)((char *)v77 + 4 * v84);
        if ( v84 < (unsigned __int16)v89 )
        {
          memmove((char *)v90 + 4, (char *)v77 + 4 * v84, 4 * (v89 - v84));
        }
        goto LABEL_127;
      }
      NtfsCompactCachedRuns(v88, (__int64)a2, v55, v55, 0);
    }
    v87[1] = v55;
    if ( v84 < *((unsigned __int16 *)a2 + 33) - 1 && v87[2] == v55 + 1 )
    {
      v87[1] = v87[3];
      v95 = (unsigned __int16)(v84 + 1);
      v96 = *((unsigned __int16 *)a2 + 33);
      if ( (int)v95 < v96 - 1 )
      {
        v97 = (__int64)a2[5] + 4 * v95;
        v98 = v96 - (int)v95 - 1;
        goto LABEL_140;
      }
LABEL_141:
      --*((_WORD *)a2 + 33);
    }
LABEL_128:
    v24 = v119;
    if ( v119 <= v30 )
    {
      goto LABEL_30;
    }
    v23 = a1;
    v4 = v30;
  }
  v34 = 0;
  v35 = 0;
  v36 = *(_QWORD *)(*v31 + 1360);
  if ( v36 < v28 )
  {
    LODWORD(v32) = v36;
  }
  v37 = v32 - 1;
  v38 = !_BitScanReverse((unsigned int *)&v39, v37);
  if ( !v38 )
  {
    v39 = (unsigned int)(v39 + 1);
    if ( (int)v39 > 4 )
    {
      v34 = v39 - 4;
      v35 = v39 - 5;
    }
  }
  v40 = 16 * v34 + ((v37 >> v35) & 0xF);
  v41 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v41 & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v41, v39, v28, v40, v37, v39, v34, v35);
      v24 = v119;
      v41 = (_DWORD *)(a1 + 16);
    }
    v6 = 0;
  }
  v42 = a1;
  v43 = v33;
  v44 = v41;
  if ( v40 < v33 )
  {
    goto LABEL_52;
  }
  v40 = v33 - 1;
  v117 = v41;
  if ( a1 )
  {
    if ( (*v41 & 0x100000) == 0 )
    {
      v117 = (_DWORD *)(a1 + 16);
      goto LABEL_186;
    }
  }
  else
  {
LABEL_186:
    v44 = v41;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqq_EtwWriteTransfer((__int64)v41, v43, v28, v40, v43);
      v24 = v119;
      v44 = v117;
      v42 = a1;
    }
  }
LABEL_52:
  --*((_WORD *)a2[3] + (unsigned __int16)v40);
  v45 = *((unsigned __int16 *)a2 + 34);
  v46 = v30 - v24;
  if ( v30 == v24 )
  {
    if ( (!v42 || (*v44 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer((unsigned __int16)v40, &bitmpsup_c20486);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
    v24 = v119;
  }
  else
  {
    v47 = *(_QWORD *)(**a2 + 1360);
    v48 = 0LL;
    if ( v47 >= v46 )
    {
      LODWORD(v47) = v30 - v24;
    }
    v49 = v47 - 1;
    v38 = !_BitScanReverse((unsigned int *)&v50, v47 - 1);
    if ( !v38 )
    {
      v50 = (unsigned int)(v50 + 1);
      if ( (int)v50 > 4 )
      {
        v6 = v50 - 4;
        v48 = (unsigned int)(v50 - 5);
      }
    }
    v51 = 16 * v6 + ((v49 >> v48) & 0xF);
    if ( (!v42 || (*v44 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer(v48, v50, v30 - v24, v51, v49, v50, v6, v48);
      v24 = v119;
      v42 = a1;
    }
    if ( v51 >= v45 )
    {
      v51 = v45 - 1;
      if ( (!v42 || (*(_DWORD *)(v42 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer(v48, v50, v46, v51, v45);
        v24 = v119;
      }
    }
    LOWORD(v6) = v51;
  }
  ++*((_WORD *)a2[3] + (unsigned __int16)v6);
  v52 = **a2;
  *(_QWORD *)(v52 + 1368) += v30 - *(_QWORD *)(v29 + 8) - v24;
  *(_QWORD *)(v29 + 8) = v30 - v24;
  *(_QWORD *)v29 = v24;
  NtfsShrinkLengthInCachedLcn(v52, (__int64)a2, v29, v7);
LABEL_30:
  if ( (*(_DWORD *)(v120 + 5524) & 2) == 0
    && *((_WORD *)a2 + 37) < (unsigned int)(*((_WORD *)a2 + 36) >> 2)
    && *(_QWORD *)(v120 + 1368) < *(__int64 *)(v120 + 304) >> 2
    && *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL > *(_QWORD *)(v120 + 1376) )
  {
    *(_DWORD *)(v120 + 5524) |= 2u;
  }
}
