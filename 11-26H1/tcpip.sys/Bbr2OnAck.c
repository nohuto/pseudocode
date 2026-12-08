/*
 * XREFs of Bbr2OnAck
 * Callers:
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     bbr2_inflight_with_headroom
 *     bbr2_is_inflight_too_high
 *     bbr2_is_probing_bandwidth
 *     bbr_bdp
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_probe_rtt_cwnd
 *     bbr_set_pacing_rate
 */

__int64 __fastcall Bbr2OnAck(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r12d
  unsigned __int64 v4; // r11
  int v6; // edi
  int v8; // eax
  unsigned int v9; // edx
  __int16 v10; // cx
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  int v13; // r9d
  unsigned int *v14; // r14
  unsigned int *v15; // r15
  unsigned int v16; // ecx
  int v17; // ebp
  int v18; // ecx
  unsigned int v19; // r9d
  int v20; // eax
  unsigned int v21; // r12d
  int v22; // eax
  unsigned int v23; // r13d
  int v24; // r15d
  int v25; // ebp
  int v26; // ecx
  bool v27; // sf
  unsigned int v28; // r14d
  int v29; // r8d
  unsigned int v30; // r9d
  unsigned int v31; // r10d
  unsigned int v32; // ecx
  int v33; // edi
  unsigned int v34; // ecx
  unsigned int v35; // r9d
  unsigned int v36; // edx
  unsigned int v37; // eax
  int v38; // edx
  unsigned __int64 v39; // r8
  unsigned int v40; // ecx
  int v41; // r9d
  unsigned int v42; // ecx
  unsigned __int64 v43; // r9
  unsigned int v44; // eax
  __int64 v45; // r9
  int v46; // r11d
  int v47; // r8d
  unsigned int v48; // eax
  unsigned int v49; // ecx
  int v50; // eax
  unsigned int v51; // edi
  unsigned int v52; // eax
  int v53; // eax
  unsigned int v54; // r9d
  int v55; // r11d
  __int16 v56; // di
  int v57; // ebp
  unsigned __int16 v58; // r12
  unsigned __int16 v59; // r13
  unsigned __int16 v60; // dx
  unsigned int v61; // r8d
  unsigned int v62; // r10d
  unsigned int v63; // eax
  unsigned int v64; // r11d
  unsigned int v65; // ecx
  int v66; // edi
  unsigned __int64 v67; // rcx
  unsigned int v68; // r10d
  int v69; // ecx
  unsigned int v70; // edx
  unsigned int v71; // r8d
  int v72; // eax
  int v73; // ebp
  int v74; // edi
  unsigned int v75; // r14d
  unsigned int v76; // r9d
  unsigned int v77; // eax
  unsigned int v78; // ecx
  unsigned int v79; // r8d
  unsigned int v80; // ecx
  int v81; // eax
  int v82; // edx
  int v83; // ecx
  bool v84; // cc
  __int64 result; // rax
  unsigned int v86; // eax
  unsigned int v87; // r8d
  unsigned int v88; // edx
  unsigned int v89; // edx
  unsigned __int64 v90; // rcx
  unsigned int v91; // eax
  int v92; // r9d
  unsigned int v93; // edx
  unsigned int v94; // eax
  unsigned int v95; // ecx
  int v96; // r9d
  unsigned int v97; // r9d
  __int64 v98; // rdx
  unsigned __int64 v99; // rax
  int v100; // r10d
  unsigned int v101; // edx
  unsigned int v102; // edx
  unsigned int v103; // r9d
  unsigned int v104; // eax
  int v105; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 240) &= ~8u;
  v3 = a3;
  v4 = *(int *)(a2 + 24);
  v6 = *(_DWORD *)(a1 + 240);
  if ( (int)v4 <= 0 )
  {
    LODWORD(v12) = 0;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 228) >= 0 )
    {
      v6 |= 8u;
      v8 = *(_QWORD *)(a1 + 1072) / (unsigned __int64)*(unsigned int *)(a1 + 176);
      v9 = *(_DWORD *)(a1 + 324);
      v10 = 255;
      *(_DWORD *)(a1 + 228) = v8;
      *(_DWORD *)(a1 + 240) = v6;
      if ( (unsigned int)(unsigned __int8)(v9 >> 3) + 1 < 0xFF )
      {
        v10 = (unsigned __int8)(v9 >> 3) + 1;
      }
      *(_DWORD *)(a1 + 324) = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(8 * v10)) & 0x7F8;
    }
    v11 = *(int *)(a2 + 20);
    LODWORD(v12) = 0;
    if ( (int)v11 >= 0 )
    {
      v12 = (v4 + (v11 << 24) - 1) / v4;
    }
  }
  v105 = *(_DWORD *)(a1 + 332);
  v13 = v105;
  if ( (v105 & 0x20000000) == 0 || (v6 & 0x200) == 0 || !*(_BYTE *)(a2 + 40) )
  {
    goto LABEL_18;
  }
  v14 = (unsigned int *)(a1 + 296);
  v15 = (unsigned int *)(a1 + 292);
  v16 = *(_DWORD *)(a1 + 292);
  if ( v16 <= *(_DWORD *)(a1 + 296) )
  {
    v16 = *(_DWORD *)(a1 + 296);
  }
  if ( (unsigned int)v12 < v16 && (*(_DWORD *)(a1 + 324) & 0x1000) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 208);
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v3);
    if ( (*(_BYTE *)(a1 + 240) & 7) == (v6 & 7) && *(_DWORD *)(a1 + 208) == v17 && (*(_DWORD *)(a1 + 240) & 0x200) != 0 )
    {
      goto LABEL_104;
    }
  }
  else
  {
LABEL_18:
    *(_DWORD *)(a1 + 324) &= ~0x800u;
    v18 = *(_DWORD *)(a1 + 324);
    if ( (int)v4 > 0 && *(_DWORD *)(a2 + 36) )
    {
      v19 = *(_DWORD *)(a1 + 296);
      if ( !*(_BYTE *)(a2 + 40) )
      {
        goto LABEL_21;
      }
      v86 = *(_DWORD *)(a1 + 292);
      if ( v86 <= v19 )
      {
        v86 = *(_DWORD *)(a1 + 296);
      }
      if ( (unsigned int)v12 >= v86 )
      {
LABEL_21:
        v20 = v12;
        if ( (unsigned int)v12 <= v19 )
        {
          v20 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 296) = v20;
      }
      v21 = *(_DWORD *)(a1 + 284);
      v22 = 0;
      v23 = *(_DWORD *)(a1 + 300);
      v24 = *(_DWORD *)(a2 + 20);
      if ( *(int *)(a2 + 32) > 0 )
      {
        v22 = 4096;
      }
      v25 = v18 ^ ((v18 | v22) ^ v18) & 0x1000;
      v26 = *(_DWORD *)(a1 + 268);
      *(_DWORD *)(a1 + 324) = v25;
      if ( v21 <= (unsigned int)v12 )
      {
        v21 = v12;
      }
      *(_DWORD *)(a1 + 284) = v21;
      if ( (int)v23 <= v24 )
      {
        v23 = v24;
      }
      v27 = *(_DWORD *)(a2 + 8) - v26 < 0;
      *(_DWORD *)(a1 + 300) = v23;
      if ( !v27 )
      {
        v28 = *(_DWORD *)(a1 + 176);
        *(_DWORD *)(a1 + 268) = *(_QWORD *)(a1 + 1072) / (unsigned __int64)v28;
        *(_DWORD *)(a1 + 324) = v25 | 0x800;
        if ( !bbr2_is_probing_bandwidth(a1) && (v25 & 0x1000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 288) == -1 )
          {
            if ( v31 <= v30 )
            {
              v31 = v30;
            }
          }
          else
          {
            v31 = *(_DWORD *)(a1 + 288);
          }
          v97 = *(_DWORD *)(a1 + 304);
          if ( v97 == -1 )
          {
            v97 = *(_DWORD *)(a1 + 196) / v28;
          }
          v98 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 360);
          LODWORD(v99) = v21;
          if ( v21 <= (v98 * (unsigned __int64)v31) >> 8 )
          {
            v99 = (v98 * (unsigned __int64)v31) >> 8;
          }
          *(_DWORD *)(a1 + 288) = v99;
          LODWORD(v99) = v23;
          if ( v23 <= (v98 * (unsigned __int64)v97) >> 8 )
          {
            v99 = (v98 * (unsigned __int64)v97) >> 8;
          }
          *(_DWORD *)(a1 + 304) = v99;
        }
        *(_DWORD *)(a1 + 284) = v29;
        *(_DWORD *)(a1 + 324) = v25 & 0xFFFFE7FF | 0x800;
        *(_DWORD *)(a1 + 300) = v24;
      }
      v3 = a3;
      v13 = v105;
    }
    v32 = *(unsigned __int16 *)(a1 + 342);
    if ( (v32 & 0x7FF) != 0 )
    {
      v33 = *(_DWORD *)(a2 + 36);
      if ( v33 )
      {
        if ( *(int *)(a2 + 20) >= 0 && (int)v4 > 0 )
        {
          if ( (*(_DWORD *)(a1 + 240) & 8) != 0 )
          {
            v87 = v32 >> 11;
            v88 = ((*(_DWORD *)(a1 + 264) >> 20) & 0x1F) + 1;
            if ( v88 > 0x1F )
            {
              v88 = 31;
            }
            v89 = *(_DWORD *)(a1 + 264) ^ (*(_DWORD *)(a1 + 264) ^ (v88 << 20)) & 0x1F00000;
            *(_DWORD *)(a1 + 264) = v89;
            if ( (v13 & 0x10000000) != 0 && (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
            {
              v87 = 1;
            }
            if ( ((v89 >> 20) & 0x1F) >= v87 )
            {
              v90 = v89 & 0xFC0FFFFF | ((v89 & 0x2000000) == 0 ? 0x2000000 : 0);
              *(_DWORD *)(a1 + 264) = v90;
              *(_WORD *)(a1 + 2 * ((v90 >> 25) & 1) + 260) = 0;
            }
          }
          v34 = *(_DWORD *)(a1 + 292);
          v35 = 0;
          v36 = *(_DWORD *)(a1 + 296);
          if ( *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256) > 0 )
          {
            v35 = *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256);
          }
          v37 = *(_DWORD *)(a1 + 292);
          if ( v34 <= v36 )
          {
            v37 = *(_DWORD *)(a1 + 296);
          }
          if ( v37 >= *(_DWORD *)(a1 + 288) )
          {
            v34 = *(_DWORD *)(a1 + 288);
          }
          else if ( v34 <= v36 )
          {
            v34 = *(_DWORD *)(a1 + 296);
          }
          v38 = *(_DWORD *)(a1 + 264);
          v39 = (v35 * (unsigned __int64)v34) >> 24;
          if ( (v38 & 0xFFFFFu) <= (unsigned int)v39 || v33 + (v38 & 0xFFFFFu) >= 0x100000 )
          {
            LODWORD(v39) = 0;
            *(_DWORD *)(a1 + 256) = *(_DWORD *)(a1 + 1088);
            v38 &= 0xFFF00000;
          }
          v40 = v33 + (v38 & 0xFFFFF);
          if ( v40 > 0xFFFFF )
          {
            v40 = 0xFFFFF;
          }
          v41 = v40 ^ v38;
          v42 = (v40 & 0xFFFFF) - v39;
          v43 = v38 ^ v41 & 0xFFFFFu;
          v44 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
          *(_DWORD *)(a1 + 264) = v43;
          if ( v42 < v44 )
          {
            v44 = v42;
          }
          v45 = (v43 >> 25) & 1;
          if ( v44 > *(unsigned __int16 *)(a1 + 2 * v45 + 260) )
          {
            *(_WORD *)(a1 + 2 * v45 + 260) = v44;
          }
        }
      }
    }
    v46 = 0x400000;
    if ( (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 324) & 0xF0000u) < 0xF0000 )
      {
        *(_DWORD *)(a1 + 324) ^= (*(_DWORD *)(a1 + 324) ^ (*(_DWORD *)(a1 + 324) + 0x10000)) & 0xF0000;
      }
      v92 = *(_DWORD *)(a1 + 324);
      v93 = *(_DWORD *)(a1 + 360);
      if ( (v93 & 0x1E0000) != 0
        && (v92 & 0x800) != 0
        && (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000
        && (unsigned __int8)(BYTE2(v92) & 0xF) >= (unsigned __int8)((v93 >> 17) & 0xF)
        && bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 244) = v46 | v100;
        v101 = *(_DWORD *)(a1 + 292);
        if ( v101 <= *(_DWORD *)(a1 + 296) )
        {
          v101 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 308) = bbr_bdp(a1, v101, 256);
      }
      else if ( (v92 & 0x800) != 0 )
      {
        *(_DWORD *)(a1 + 324) = v92 & 0xFFF0FFFF;
      }
    }
    v47 = *(_DWORD *)(a1 + 244);
    if ( (v47 & 0x400000) == 0 && (*(_BYTE *)(a1 + 240) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v102 = *(_DWORD *)(a1 + 292);
      v103 = *(_DWORD *)(a1 + 296);
      v104 = v102;
      if ( v102 <= v103 )
      {
        v104 = *(_DWORD *)(a1 + 296);
      }
      if ( v104 < (unsigned int)((*(unsigned int *)(a1 + 252) * (unsigned __int64)(*(_DWORD *)(a1 + 336) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 244) = ((unsigned __int8)(((v47 ^ (v47 ^ (v47 + 0x800000)) & 0x1800000u) >> 23) & 3) >= (unsigned __int8)((*(_DWORD *)(a1 + 332) >> 18) & 7)
                               ? v46
                               : 0) | (v47 ^ (v47 ^ (v47 + 0x800000)) & 0x1800000) & 0xFFBFFFFF;
      }
      else
      {
        if ( v102 <= v103 )
        {
          v102 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 244) = v47 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 252) = v102;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v3);
    v14 = (unsigned int *)(a1 + 296);
    v15 = (unsigned int *)(a1 + 292);
  }
  switch ( *(_DWORD *)(a1 + 240) & 7 )
  {
    case 0:
      v49 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 328) ^ *(_DWORD *)(a1 + 244)) & 0x7FF;
LABEL_116:
      v50 = 2 * *(_DWORD *)(a1 + 336);
      goto LABEL_63;
    case 1:
      v49 = *(_DWORD *)(a1 + 244) & 0xFFFFF800 | (*(_DWORD *)(a1 + 328) >> 11) & 0x3FF;
      goto LABEL_116;
    case 2:
      v49 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 244) ^ *(unsigned __int16 *)(a1
                                                                                 + 2
                                                                                 * (((unsigned __int64)*(unsigned int *)(a1 + 240) >> 23) & 7)
                                                                                 + 344)) & 0x7FF;
      v50 = *(_DWORD *)(a1 + 328) >> 10;
LABEL_63:
      v48 = v49 ^ (v49 ^ v50) & 0x3FF800;
      goto LABEL_64;
  }
  if ( (*(_DWORD *)(a1 + 240) & 7) != 3 )
  {
    goto LABEL_65;
  }
  v48 = *(_DWORD *)(a1 + 244) & 0xFFC00000 | 0x80100;
LABEL_64:
  *(_DWORD *)(a1 + 244) = v48;
LABEL_65:
  v51 = *v15;
  v52 = *v15;
  if ( *v15 <= *v14 )
  {
    v52 = *v14;
  }
  if ( v52 >= *(_DWORD *)(a1 + 288) )
  {
    v51 = *(_DWORD *)(a1 + 288);
  }
  else if ( v51 <= *v14 )
  {
    v51 = *v14;
  }
  bbr_set_pacing_rate((unsigned int *)a1, v51, *(_DWORD *)(a1 + 244) & 0x7FF);
  if ( *(_DWORD *)(a2 + 36) )
  {
    v53 = bbr_bdp(a1, v51, (*(_DWORD *)(a1 + 244) >> 11) & 0x7FF);
    v56 = *(_WORD *)(a1 + 342);
    v57 = v53;
    if ( (v56 & 0x7FF) != 0 && ((v54 & 0x400000) != 0 || (*(_DWORD *)(a1 + 332) & 0x10000000) != 0) )
    {
      v58 = *(_WORD *)(a1 + 260);
      v59 = *(_WORD *)(a1 + 262);
      v60 = v58;
      v61 = *v15;
      v62 = *v14;
      v63 = *v15;
      v64 = *(_DWORD *)(a1 + 288);
      if ( v58 <= v59 )
      {
        v60 = *(_WORD *)(a1 + 262);
      }
      if ( v61 <= v62 )
      {
        v63 = *v14;
      }
      if ( v63 >= v64 )
      {
        v65 = *(_DWORD *)(a1 + 288);
      }
      else
      {
        v65 = *v15;
        if ( v61 <= v62 )
        {
          v65 = *v14;
        }
      }
      v66 = v56 & 0x7FF;
      if ( (unsigned __int64)(v66 * (unsigned int)v60) >> 8 >= (100000 * (unsigned __int64)v65) >> 24 )
      {
        v91 = *v15;
        if ( v61 <= v62 )
        {
          v91 = *v14;
        }
        if ( v91 < v64 )
        {
          v64 = *(_DWORD *)(a1 + (-(__int64)(v62 < v61) & 0xFFFFFFFFFFFFFFFCuLL) + 296);
        }
        v67 = (100000 * (unsigned __int64)v64) >> 24;
      }
      else
      {
        v67 = (unsigned __int64)(v66
                               * (unsigned int)*(unsigned __int16 *)(a1
                                                                   + (-(__int64)(v59 < v58) & 0xFFFFFFFFFFFFFFFEuLL)
                                                                   + 262)) >> 8;
      }
      v55 = *(_DWORD *)(a2 + 36);
      v57 += v67;
    }
    *(_DWORD *)(a1 + 240) &= ~0x200u;
    v68 = *(_DWORD *)(a1 + 176);
    v69 = *(_DWORD *)(a1 + 240);
    v70 = *(_DWORD *)(a1 + 196);
    v71 = v57 * v68;
    if ( (v54 & 0x400000) != 0 )
    {
      if ( v70 + v55 * v68 < v71 )
      {
        v71 = v70 + v55 * v68;
      }
      else
      {
        *(_DWORD *)(a1 + 240) = v69 | 0x200;
      }
    }
    else if ( v70 >= v71 && v70 >= 2 * v68 * (v54 >> 25) )
    {
      v71 = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(a1 + 240) = v69 | 0x200;
    }
    else
    {
      v71 = v70 + v55 * v68;
    }
    v72 = v71 / v68;
    if ( v71 / v68 <= (*(_DWORD *)(a1 + 332) & 0xFu) )
    {
      v72 = *(_DWORD *)(a1 + 332) & 0xF;
    }
    *(_DWORD *)(a1 + 196) = v68 * v72;
  }
  v73 = *(_DWORD *)(a1 + 240);
  v74 = v73 & 7;
  v75 = *(_DWORD *)((*(_DWORD *)(a1 + 196) < *(_DWORD *)(a1 + 164) ? 0x20 : 0) + a1 + 164);
  *(_DWORD *)(a1 + 196) = v75;
  if ( v74 == 3 )
  {
    v94 = bbr_probe_rtt_cwnd((_DWORD *)a1);
    v95 = *(_DWORD *)(a1 + 176);
    v96 = v94;
    if ( v75 / v95 < v94 )
    {
      v96 = v75 / v95;
    }
    v76 = v95 * v96;
    *(_DWORD *)(a1 + 196) = v76;
  }
  else
  {
    v76 = v75;
  }
  if ( (*(_DWORD *)(a1 + 324) & 0x100000) != 0 )
  {
    if ( v74 == 2 )
    {
      if ( (v73 & 0x3800000) != 0x1000000 )
      {
        v77 = *(_DWORD *)(a1 + 308);
LABEL_97:
        v78 = *(_DWORD *)(a1 + 304);
        if ( v77 < v78 )
        {
          v78 = v77;
        }
        v79 = *(_DWORD *)(a1 + 332) & 0xF;
        if ( v78 > v79 )
        {
          v79 = v78;
        }
        v80 = *(_DWORD *)(a1 + 176);
        v81 = v76 / v80;
        if ( v79 < v76 / v80 )
        {
          v81 = v79;
        }
        *(_DWORD *)(a1 + 196) = v80 * v81;
        goto LABEL_104;
      }
    }
    else if ( v74 != 3 )
    {
      v77 = -1;
      goto LABEL_97;
    }
    v77 = bbr2_inflight_with_headroom((unsigned int *)a1);
    goto LABEL_97;
  }
LABEL_104:
  v82 = *(_DWORD *)(a1 + 264);
  v83 = 0;
  v84 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 236) = (*(_DWORD *)(a1 + 124) >> 18) & 3;
  if ( !v84 )
  {
    v83 = 0x10000000;
  }
  result = v82 ^ ((v82 | v83) ^ v82) & 0x10000000u;
  *(_DWORD *)(a1 + 264) = result;
  return result;
}
