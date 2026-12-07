/*
 * XREFs of Xp10BuildAndWriteHuffmanTables
 * Callers:
 *     Xp10BuildAndWriteHuffmanEncodings
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     Xp10BuildHuffmanEncodings
 */

__int64 __fastcall Xp10BuildAndWriteHuffmanTables(unsigned int *a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  int v8; // r12d
  unsigned __int16 v9; // cx
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  unsigned __int16 v14; // dx
  unsigned int v15; // r8d
  __int64 v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  char v20; // cl
  __int64 v21; // rdi
  unsigned int v22; // r9d
  unsigned __int64 v23; // r10
  unsigned int v24; // esi
  unsigned int v25; // r11d
  unsigned int v26; // edx
  __int64 v27; // rax
  unsigned int v28; // r9d
  _BYTE *v29; // r8
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // edx
  _BYTE *v34; // r9
  unsigned int v35; // r8d
  unsigned int v36; // edx
  __int64 v37; // rdi
  int v38; // ecx
  unsigned __int64 v39; // r10
  unsigned int v40; // r11d
  unsigned int v41; // r8d
  unsigned int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned int v45; // r9d
  _BYTE *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // edx
  _BYTE *v50; // r9
  unsigned int v51; // r13d
  unsigned __int16 v52; // r15
  int v53; // ecx
  int v54; // edx
  int v55; // eax
  int v56; // esi
  unsigned int v57; // edi
  unsigned int v58; // edi
  __int64 v59; // r9
  unsigned int v60; // r11d
  int v61; // esi
  unsigned __int64 v62; // r10
  __int64 v63; // rax
  __int64 v64; // rax
  unsigned int v65; // r11d
  _BYTE *v66; // rdx
  unsigned __int16 v67; // r11
  int v68; // r14d
  int v69; // ecx
  unsigned int v70; // edi
  unsigned int v71; // edi
  __int64 v72; // r9
  int v73; // ecx
  unsigned int v74; // esi
  unsigned __int64 v75; // r10
  __int64 v76; // rax
  __int64 v77; // rax
  unsigned int v78; // esi
  _BYTE *v79; // rdx
  unsigned int v80; // esi
  int v81; // r14d
  int v82; // ecx
  unsigned int v83; // r11d
  unsigned int v84; // r11d
  __int64 v85; // r9
  int v86; // ecx
  unsigned int v87; // edi
  unsigned __int64 v88; // r10
  __int64 v89; // rax
  __int64 v90; // rax
  unsigned int v91; // edi
  _BYTE *v92; // rdx
  unsigned int v94; // ecx
  unsigned int v95; // r11d
  unsigned int v96; // r11d
  __int64 v97; // r9
  int v98; // ecx
  unsigned int v99; // edi
  unsigned __int64 v100; // r10
  __int64 v101; // rax
  __int64 v102; // rax
  unsigned int v103; // edi
  _BYTE *v104; // rdx
  unsigned int v105; // r11d
  unsigned int v106; // r8d
  __int64 v107; // r14
  unsigned int v108; // eax
  int v109; // edi
  unsigned __int64 v110; // r9
  unsigned int v111; // r10d
  unsigned int v112; // r11d
  __int64 v113; // rdx
  __int64 v114; // rax
  unsigned int v115; // r8d
  _BYTE *v116; // rdx
  char v117; // cl
  unsigned int v118; // r8d
  __int64 v119; // rax
  __int64 v120; // rax
  unsigned int v121; // edx
  _BYTE *v122; // r9
  unsigned int v123; // edi
  unsigned int v124; // edx
  unsigned int v125; // r11d
  __int64 v126; // r9
  unsigned __int64 v127; // r10
  int v128; // ecx
  unsigned __int64 v129; // r10
  __int64 v130; // rax
  __int64 v131; // rax
  unsigned int v132; // esi
  _BYTE *v133; // rdx
  int v134; // ecx
  __int64 v135; // r9
  int v136; // ecx
  unsigned __int64 v137; // r10
  __int64 v138; // rax
  __int64 v139; // rax
  unsigned int v140; // edi
  int v142; // [rsp+34h] [rbp-CCh]
  _DWORD v144[28]; // [rsp+40h] [rbp-C0h] BYREF
  int v145; // [rsp+B0h] [rbp-50h]
  int v146; // [rsp+B4h] [rbp-4Ch]
  _DWORD v147[28]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v148; // [rsp+140h] [rbp+40h]
  unsigned int v149; // [rsp+144h] [rbp+44h]

  memset_thunk_772440563353939046(v144, 0, 0x84uLL);
  memset_thunk_772440563353939046(v147, 0, 0x84uLL);
  v8 = 8;
  v9 = 0;
  v10 = 8;
  while ( v9 < a3 )
  {
    v11 = *(_DWORD *)(a2 + 4LL * v9) & 0x1F;
    if ( v11 )
    {
      if ( v11 == v10 )
      {
        v12 = 30;
      }
      else
      {
        v12 = *(_DWORD *)(a2 + 4LL * v9) & 0x1F;
        if ( v9 >= 0x10u )
        {
          v13 = *(_DWORD *)(a2 + 4LL * v9 - 64) & 0x1F;
          if ( v11 == v13 )
          {
            v12 = 31;
          }
          else if ( v11 == v13 + 1 )
          {
            v12 = 32;
          }
        }
        v10 = *(_DWORD *)(a2 + 4LL * v9) & 0x1F;
      }
      ++v144[v12];
      ++v9;
    }
    else
    {
      v14 = v9;
      while ( v9 < a3 && (*(_BYTE *)(a2 + 4LL * v9) & 0x1F) == 0 )
      {
        ++v9;
      }
      while ( (unsigned __int16)(v14 ^ v9) >= 0x10u )
      {
        ++v145;
        v14 = (v14 & 0xFFF0) + 16;
      }
      v15 = v9 - v14;
      if ( v9 != v14 )
      {
        if ( v15 >= 5 )
        {
          ++v146;
        }
        else
        {
          v144[0] += v15;
        }
      }
    }
  }
  Xp10BuildHuffmanEncodings(a1, (__int64)v144, 0x21u, 8u, (__int64)v147);
  v16 = 0LL;
  v17 = 4;
  do
  {
    v18 = *((_DWORD *)a4 + 2);
    v19 = *((_DWORD *)a4 + 3);
    v20 = v18 & 7;
    v21 = *a4;
    v22 = 8 - (v18 & 7);
    v23 = (unsigned __int64)v18 >> 3;
    v24 = v147[v16] & 0x1F;
    v25 = v18 + 1;
    if ( v24 != v17 )
    {
      if ( v25 <= v19 )
      {
        v30 = 1;
      }
      else
      {
        v30 = v19 - v18;
        if ( !v30 )
        {
          goto LABEL_48;
        }
      }
      v31 = v22;
      if ( v22 >= v30 )
      {
        v31 = v30;
      }
      *(_BYTE *)(v23 + v21) |= (byte_180185CB0[4 * v31] & 1) << v20;
      v32 = v30 - (unsigned int)v31;
      v33 = 1u >> v22;
      v34 = (_BYTE *)(v23 + v21 + 1);
      while ( (unsigned int)v32 >= 8 )
      {
        *v34 = v33;
        v32 = (unsigned int)(v32 - 8);
        v33 >>= 8;
        ++v34;
      }
      if ( (_DWORD)v32 )
      {
        *v34 |= (unsigned __int8)v33 & byte_180185CB0[4 * v32];
      }
      *((_DWORD *)a4 + 2) += v30;
      v18 = *((_DWORD *)a4 + 2);
LABEL_48:
      v35 = *((_DWORD *)a4 + 3);
      v36 = v18 + 3;
      v37 = *a4;
      v38 = v18 & 7;
      v39 = (unsigned __int64)v18 >> 3;
      v40 = 8 - v38;
      if ( v24 <= v17 )
      {
        if ( v36 <= v35 )
        {
          v41 = 3;
        }
        else
        {
          v41 = v35 - v18;
          if ( !v41 )
          {
            goto LABEL_72;
          }
        }
        v47 = v40;
        if ( v40 >= v41 )
        {
          v47 = v41;
        }
        *(_BYTE *)(v39 + v37) |= ((unsigned __int8)v24 & (unsigned __int8)byte_180185CB0[4 * v47]) << v38;
        v48 = v41 - (unsigned int)v47;
        v49 = v24 >> v40;
        v50 = (_BYTE *)(v39 + v37 + 1);
        while ( (unsigned int)v48 >= 8 )
        {
          *v50 = v49;
          v48 = (unsigned int)(v48 - 8);
          v49 >>= 8;
          ++v50;
        }
        if ( (_DWORD)v48 )
        {
          *v50 |= (unsigned __int8)v49 & byte_180185CB0[4 * v48];
        }
      }
      else
      {
        if ( v36 <= v35 )
        {
          v41 = 3;
        }
        else
        {
          v41 = v35 - v18;
          if ( !v41 )
          {
            goto LABEL_72;
          }
        }
        v42 = v24 - 1;
        v43 = v40;
        if ( v40 >= v41 )
        {
          v43 = v41;
        }
        *(_BYTE *)(v39 + v37) |= ((unsigned __int8)v42 & (unsigned __int8)byte_180185CB0[4 * v43]) << v38;
        v44 = v41 - (unsigned int)v43;
        v45 = v42 >> v40;
        v46 = (_BYTE *)(v39 + v37 + 1);
        while ( (unsigned int)v44 >= 8 )
        {
          *v46 = v45;
          v44 = (unsigned int)(v44 - 8);
          v45 >>= 8;
          ++v46;
        }
        if ( (_DWORD)v44 )
        {
          *v46 |= (unsigned __int8)v45 & byte_180185CB0[4 * v44];
        }
      }
      *((_DWORD *)a4 + 2) += v41;
LABEL_72:
      v17 = v24;
      goto LABEL_73;
    }
    v26 = 1;
    if ( v25 <= v19 || (v26 = v19 - v18, v19 != v18) )
    {
      if ( v22 >= v26 )
      {
        v22 = v26;
      }
      v27 = v26 - v22;
      v28 = 0;
      v29 = (_BYTE *)(v23 + v21 + 1);
      while ( (unsigned int)v27 >= 8 )
      {
        *v29 = v28;
        v27 = (unsigned int)(v27 - 8);
        v28 >>= 8;
        ++v29;
      }
      if ( (_DWORD)v27 )
      {
        *v29 |= (unsigned __int8)v28 & byte_180185CB0[4 * v27];
      }
      *((_DWORD *)a4 + 2) += v26;
    }
LABEL_73:
    ++v16;
  }
  while ( v16 != 33 );
  v51 = a3;
  v52 = 0;
  v142 = 8;
  while ( v52 < v51 )
  {
    v53 = *(_DWORD *)(a2 + 4LL * v52) & 0x1F;
    if ( v53 )
    {
      if ( v53 == v8 )
      {
        v54 = 30;
      }
      else
      {
        v54 = *(_DWORD *)(a2 + 4LL * v52) & 0x1F;
        if ( v52 >= 0x10u )
        {
          v55 = *(_DWORD *)(a2 + 4LL * v52 - 64) & 0x1F;
          if ( v53 == v55 )
          {
            v54 = 31;
          }
          else if ( v53 == v55 + 1 )
          {
            v54 = 32;
          }
        }
        v8 = *(_DWORD *)(a2 + 4LL * v52) & 0x1F;
        v142 = v8;
      }
      v56 = *((_DWORD *)a4 + 2);
      v57 = *((_DWORD *)a4 + 3);
      if ( v56 + (v147[v54] & 0x1Fu) <= v57 )
      {
        v58 = v147[v54] & 0x1F;
      }
      else
      {
        v58 = v57 - v56;
        if ( !v58 )
        {
LABEL_96:
          ++v52;
          continue;
        }
      }
      v59 = *a4;
      v60 = v147[v54] >> 5;
      v61 = a4[1] & 7;
      v62 = (unsigned __int64)*((unsigned int *)a4 + 2) >> 3;
      v63 = (unsigned int)(8 - v61);
      if ( 8 - v61 >= v58 )
      {
        v63 = v58;
      }
      *(_BYTE *)(v62 + v59) |= ((unsigned __int8)v60 & (unsigned __int8)byte_180185CB0[4 * v63]) << v61;
      v64 = v58 - (unsigned int)v63;
      v65 = v60 >> (8 - v61);
      v66 = (_BYTE *)(v62 + v59 + 1);
      while ( (unsigned int)v64 >= 8 )
      {
        *v66 = v65;
        v64 = (unsigned int)(v64 - 8);
        v65 >>= 8;
        ++v66;
      }
      if ( (_DWORD)v64 )
      {
        *v66 |= (unsigned __int8)v65 & byte_180185CB0[4 * v64];
      }
      *((_DWORD *)a4 + 2) += v58;
      goto LABEL_96;
    }
    v67 = v52;
    while ( v52 < v51 && (*(_BYTE *)(a2 + 4LL * v52) & 0x1F) == 0 )
    {
      ++v52;
    }
    if ( (unsigned __int16)(v67 ^ v52) >= 0x10u )
    {
      v68 = v148 & 0x1F;
      while ( 1 )
      {
        v69 = *((_DWORD *)a4 + 2);
        v70 = *((_DWORD *)a4 + 3);
        if ( v68 + v69 <= v70 )
        {
          break;
        }
        v71 = v70 - v69;
        if ( v71 )
        {
          goto LABEL_107;
        }
LABEL_115:
        v67 = (v67 & 0xFFF0) + 16;
        if ( (unsigned __int16)(v67 ^ v52) < 0x10u )
        {
          v8 = v142;
          v51 = a3;
          goto LABEL_117;
        }
      }
      v71 = v68;
LABEL_107:
      v72 = *a4;
      v73 = a4[1] & 7;
      v74 = v148 >> 5;
      v75 = (unsigned __int64)*((unsigned int *)a4 + 2) >> 3;
      v76 = (unsigned int)(8 - v73);
      if ( 8 - v73 >= v71 )
      {
        v76 = v71;
      }
      *(_BYTE *)(v75 + v72) |= ((unsigned __int8)v74 & (unsigned __int8)byte_180185CB0[4 * v76]) << v73;
      v77 = v71 - (unsigned int)v76;
      v78 = v74 >> (8 - v73);
      v79 = (_BYTE *)(v75 + v72 + 1);
      while ( (unsigned int)v77 >= 8 )
      {
        *v79 = v78;
        v77 = (unsigned int)(v77 - 8);
        v78 >>= 8;
        ++v79;
      }
      if ( (_DWORD)v77 )
      {
        *v79 |= (unsigned __int8)v78 & byte_180185CB0[4 * v77];
      }
      *((_DWORD *)a4 + 2) += v71;
      goto LABEL_115;
    }
LABEL_117:
    v80 = v52 - v67;
    if ( v52 == v67 )
    {
      continue;
    }
    if ( v80 < 5 )
    {
      v81 = v147[0] & 0x1F;
      while ( 1 )
      {
        v82 = *((_DWORD *)a4 + 2);
        v83 = *((_DWORD *)a4 + 3);
        if ( v81 + v82 <= v83 )
        {
          break;
        }
        v84 = v83 - v82;
        if ( v84 )
        {
          goto LABEL_124;
        }
LABEL_132:
        if ( !--v80 )
        {
          v51 = a3;
          goto LABEL_134;
        }
      }
      v84 = v81;
LABEL_124:
      v85 = *a4;
      v86 = a4[1] & 7;
      v87 = v147[0] >> 5;
      v88 = (unsigned __int64)*((unsigned int *)a4 + 2) >> 3;
      v89 = (unsigned int)(8 - v86);
      if ( 8 - v86 >= v84 )
      {
        v89 = v84;
      }
      *(_BYTE *)(v88 + v85) |= ((unsigned __int8)v87 & (unsigned __int8)byte_180185CB0[4 * v89]) << v86;
      v90 = v84 - (unsigned int)v89;
      v91 = v87 >> (8 - v86);
      v92 = (_BYTE *)(v88 + v85 + 1);
      while ( (unsigned int)v90 >= 8 )
      {
        *v92 = v91;
        v90 = (unsigned int)(v90 - 8);
        v91 >>= 8;
        ++v92;
      }
      if ( (_DWORD)v90 )
      {
        *v92 |= (unsigned __int8)v91 & byte_180185CB0[4 * v90];
      }
      *((_DWORD *)a4 + 2) += v84;
      goto LABEL_132;
    }
    v94 = *((_DWORD *)a4 + 2);
    v95 = *((_DWORD *)a4 + 3);
    if ( (v149 & 0x1F) + v94 <= v95 )
    {
      v96 = v149 & 0x1F;
    }
    else
    {
      v96 = v95 - v94;
      if ( !v96 )
      {
        goto LABEL_148;
      }
    }
    v97 = *a4;
    v98 = a4[1] & 7;
    v99 = v149 >> 5;
    v100 = (unsigned __int64)*((unsigned int *)a4 + 2) >> 3;
    v101 = (unsigned int)(8 - v98);
    if ( 8 - v98 >= v96 )
    {
      v101 = v96;
    }
    *(_BYTE *)(v100 + v97) |= ((unsigned __int8)v99 & (unsigned __int8)byte_180185CB0[4 * v101]) << v98;
    v102 = v96 - (unsigned int)v101;
    v103 = v99 >> (8 - v98);
    v104 = (_BYTE *)(v100 + v97 + 1);
    while ( (unsigned int)v102 >= 8 )
    {
      *v104 = v103;
      v102 = (unsigned int)(v102 - 8);
      v103 >>= 8;
      ++v104;
    }
    if ( (_DWORD)v102 )
    {
      *v104 |= (unsigned __int8)v103 & byte_180185CB0[4 * v102];
    }
    *((_DWORD *)a4 + 2) += v96;
    v94 = *((_DWORD *)a4 + 2);
LABEL_148:
    v105 = *((_DWORD *)a4 + 3);
    v106 = v80 - 5;
    v107 = *a4;
    v108 = v94 + 2;
    v109 = v94 & 7;
    v110 = (unsigned __int64)v94 >> 3;
    v111 = 8 - v109;
    if ( v80 - 5 >= 3 )
    {
      v118 = 2;
      if ( v108 <= v105 || (v118 = v105 - v94, v105 != v94) )
      {
        v119 = v111;
        if ( v111 >= v118 )
        {
          v119 = v118;
        }
        *(_BYTE *)(v110 + v107) |= (byte_180185CB0[4 * v119] & 3) << v109;
        v120 = v118 - (unsigned int)v119;
        v121 = 3u >> v111;
        v122 = (_BYTE *)(v107 + v110 + 1);
        while ( (unsigned int)v120 >= 8 )
        {
          *v122 = v121;
          v120 = (unsigned int)(v120 - 8);
          v121 >>= 8;
          ++v122;
        }
        if ( (_DWORD)v120 )
        {
          *v122 |= (unsigned __int8)v121 & byte_180185CB0[4 * v120];
        }
        *((_DWORD *)a4 + 2) += v118;
        v94 = *((_DWORD *)a4 + 2);
        v105 = *((_DWORD *)a4 + 3);
      }
      v123 = v80 - 8;
      v124 = v105;
      if ( v80 - 8 < 7 )
      {
LABEL_187:
        v134 = *((_DWORD *)a4 + 2);
        if ( v134 + 3 <= v105 )
        {
          v112 = 3;
        }
        else
        {
          v112 = v105 - v134;
          if ( !v112 )
          {
            continue;
          }
        }
        v135 = *a4;
        v136 = a4[1] & 7;
        v137 = (unsigned __int64)*((unsigned int *)a4 + 2) >> 3;
        v138 = (unsigned int)(8 - v136);
        if ( 8 - v136 >= v112 )
        {
          v138 = v112;
        }
        *(_BYTE *)(v137 + v135) |= ((unsigned __int8)v123 & (unsigned __int8)byte_180185CB0[4 * v138]) << v136;
        v139 = v112 - (unsigned int)v138;
        v140 = v123 >> (8 - v136);
        v116 = (_BYTE *)(v137 + v135 + 1);
        while ( (unsigned int)v139 >= 8 )
        {
          *v116 = v140;
          v139 = (unsigned int)(v139 - 8);
          v140 >>= 8;
          ++v116;
        }
        if ( !(_DWORD)v139 )
        {
          goto LABEL_161;
        }
        v117 = v140 & byte_180185CB0[4 * v139];
        goto LABEL_160;
      }
      while ( 2 )
      {
        if ( v94 + 3 <= v124 )
        {
          v125 = 3;
        }
        else
        {
          v125 = v124 - v94;
          if ( v124 == v94 )
          {
            goto LABEL_185;
          }
        }
        v126 = *a4;
        v127 = v94;
        v128 = v94 & 7;
        v129 = v127 >> 3;
        v130 = (unsigned int)(8 - v128);
        if ( 8 - v128 >= v125 )
        {
          v130 = v125;
        }
        *(_BYTE *)(v129 + v126) |= (byte_180185CB0[4 * v130] & 7) << v128;
        v131 = v125 - (unsigned int)v130;
        v132 = 7u >> (8 - v128);
        v133 = (_BYTE *)(v129 + v126 + 1);
        while ( (unsigned int)v131 >= 8 )
        {
          *v133 = v132;
          v131 = (unsigned int)(v131 - 8);
          v132 >>= 8;
          ++v133;
        }
        if ( (_DWORD)v131 )
        {
          *v133 |= (unsigned __int8)v132 & byte_180185CB0[4 * v131];
        }
        *((_DWORD *)a4 + 2) += v125;
        v94 = *((_DWORD *)a4 + 2);
        v124 = *((_DWORD *)a4 + 3);
LABEL_185:
        v123 -= 7;
        v105 = v124;
        if ( v123 < 7 )
        {
          v51 = a3;
          goto LABEL_187;
        }
        continue;
      }
    }
    if ( v108 <= v105 )
    {
      v112 = 2;
    }
    else
    {
      v112 = v105 - v94;
      if ( !v112 )
      {
        continue;
      }
    }
    v113 = v111;
    if ( v111 >= v112 )
    {
      v113 = v112;
    }
    *(_BYTE *)(v110 + v107) |= ((unsigned __int8)v106 & (unsigned __int8)byte_180185CB0[4 * v113]) << v109;
    v114 = v112 - (unsigned int)v113;
    v115 = v106 >> v111;
    v116 = (_BYTE *)(v110 + v107 + 1);
    while ( (unsigned int)v114 >= 8 )
    {
      *v116 = v115;
      v114 = (unsigned int)(v114 - 8);
      v115 >>= 8;
      ++v116;
    }
    if ( (_DWORD)v114 )
    {
      v117 = v115 & byte_180185CB0[4 * v114];
LABEL_160:
      *v116 |= v117;
    }
LABEL_161:
    *((_DWORD *)a4 + 2) += v112;
LABEL_134:
    ;
  }
  return 0LL;
}
