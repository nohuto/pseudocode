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
  unsigned __int64 v29; // rdx
  int v30; // r8d
  unsigned int v31; // r9d
  unsigned int v32; // r10d
  unsigned int v33; // ecx
  int v34; // edi
  unsigned int v35; // ecx
  unsigned int v36; // r9d
  unsigned int v37; // edx
  unsigned int v38; // eax
  int v39; // edx
  unsigned __int64 v40; // r8
  unsigned int v41; // ecx
  int v42; // r9d
  unsigned int v43; // ecx
  unsigned __int64 v44; // r9
  unsigned int v45; // eax
  __int64 v46; // r9
  int v47; // r11d
  int v48; // r8d
  unsigned int v49; // eax
  unsigned int v50; // ecx
  int v51; // eax
  unsigned int v52; // edi
  unsigned int v53; // eax
  int v54; // eax
  unsigned int v55; // r9d
  int v56; // r11d
  __int16 v57; // di
  int v58; // ebp
  unsigned __int16 v59; // r12
  unsigned __int16 v60; // r13
  unsigned __int16 v61; // dx
  unsigned int v62; // r8d
  unsigned int v63; // r10d
  unsigned int v64; // eax
  unsigned int v65; // r11d
  unsigned int v66; // ecx
  int v67; // edi
  unsigned __int64 v68; // rcx
  unsigned int v69; // r10d
  int v70; // ecx
  unsigned int v71; // edx
  unsigned int v72; // r8d
  int v73; // eax
  int v74; // ebp
  int v75; // edi
  unsigned int v76; // r14d
  unsigned int v77; // r9d
  unsigned int v78; // eax
  unsigned int v79; // ecx
  unsigned int v80; // r8d
  unsigned int v81; // ecx
  int v82; // eax
  int v83; // edx
  int v84; // ecx
  bool v85; // cc
  __int64 result; // rax
  unsigned int v87; // eax
  unsigned int v88; // r8d
  unsigned int v89; // edx
  unsigned int v90; // edx
  unsigned __int64 v91; // rcx
  unsigned int v92; // eax
  int v93; // r9d
  unsigned int v94; // edx
  unsigned int v95; // eax
  unsigned int v96; // ecx
  int v97; // r9d
  unsigned int v98; // r9d
  __int64 v99; // rdx
  unsigned __int64 v100; // rax
  int v101; // r10d
  unsigned int v102; // edx
  unsigned int v103; // edx
  unsigned int v104; // r9d
  unsigned int v105; // eax
  int v106; // [rsp+60h] [rbp+8h]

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
  v106 = *(_DWORD *)(a1 + 332);
  v13 = v106;
  if ( (v106 & 0x20000000) == 0 || (v6 & 0x200) == 0 || !*(_BYTE *)(a2 + 40) )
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
      v87 = *(_DWORD *)(a1 + 292);
      if ( v87 <= v19 )
      {
        v87 = *(_DWORD *)(a1 + 296);
      }
      if ( (unsigned int)v12 >= v87 )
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
        v29 = *(_QWORD *)(a1 + 1072) % (unsigned __int64)v28;
        *(_DWORD *)(a1 + 268) = *(_QWORD *)(a1 + 1072) / (unsigned __int64)v28;
        *(_DWORD *)(a1 + 324) = v25 | 0x800;
        if ( !bbr2_is_probing_bandwidth(a1, v29) && (v25 & 0x1000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 288) == -1 )
          {
            if ( v32 <= v31 )
            {
              v32 = v31;
            }
          }
          else
          {
            v32 = *(_DWORD *)(a1 + 288);
          }
          v98 = *(_DWORD *)(a1 + 304);
          if ( v98 == -1 )
          {
            v98 = *(_DWORD *)(a1 + 196) / v28;
          }
          v99 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 360);
          LODWORD(v100) = v21;
          if ( v21 <= (v99 * (unsigned __int64)v32) >> 8 )
          {
            v100 = (v99 * (unsigned __int64)v32) >> 8;
          }
          *(_DWORD *)(a1 + 288) = v100;
          LODWORD(v100) = v23;
          if ( v23 <= (v99 * (unsigned __int64)v98) >> 8 )
          {
            v100 = (v99 * (unsigned __int64)v98) >> 8;
          }
          *(_DWORD *)(a1 + 304) = v100;
        }
        *(_DWORD *)(a1 + 284) = v30;
        *(_DWORD *)(a1 + 324) = v25 & 0xFFFFE7FF | 0x800;
        *(_DWORD *)(a1 + 300) = v24;
      }
      v3 = a3;
      v13 = v106;
    }
    v33 = *(unsigned __int16 *)(a1 + 342);
    if ( (v33 & 0x7FF) != 0 )
    {
      v34 = *(_DWORD *)(a2 + 36);
      if ( v34 )
      {
        if ( *(int *)(a2 + 20) >= 0 && (int)v4 > 0 )
        {
          if ( (*(_DWORD *)(a1 + 240) & 8) != 0 )
          {
            v88 = v33 >> 11;
            v89 = ((*(_DWORD *)(a1 + 264) >> 20) & 0x1F) + 1;
            if ( v89 > 0x1F )
            {
              v89 = 31;
            }
            v90 = *(_DWORD *)(a1 + 264) ^ (*(_DWORD *)(a1 + 264) ^ (v89 << 20)) & 0x1F00000;
            *(_DWORD *)(a1 + 264) = v90;
            if ( (v13 & 0x10000000) != 0 && (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
            {
              v88 = 1;
            }
            if ( ((v90 >> 20) & 0x1F) >= v88 )
            {
              v91 = v90 & 0xFC0FFFFF | ((v90 & 0x2000000) == 0 ? 0x2000000 : 0);
              *(_DWORD *)(a1 + 264) = v91;
              *(_WORD *)(a1 + 2 * ((v91 >> 25) & 1) + 260) = 0;
            }
          }
          v35 = *(_DWORD *)(a1 + 292);
          v36 = 0;
          v37 = *(_DWORD *)(a1 + 296);
          if ( *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256) > 0 )
          {
            v36 = *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256);
          }
          v38 = *(_DWORD *)(a1 + 292);
          if ( v35 <= v37 )
          {
            v38 = *(_DWORD *)(a1 + 296);
          }
          if ( v38 >= *(_DWORD *)(a1 + 288) )
          {
            v35 = *(_DWORD *)(a1 + 288);
          }
          else if ( v35 <= v37 )
          {
            v35 = *(_DWORD *)(a1 + 296);
          }
          v39 = *(_DWORD *)(a1 + 264);
          v40 = (v36 * (unsigned __int64)v35) >> 24;
          if ( (v39 & 0xFFFFFu) <= (unsigned int)v40 || v34 + (v39 & 0xFFFFFu) >= 0x100000 )
          {
            LODWORD(v40) = 0;
            *(_DWORD *)(a1 + 256) = *(_DWORD *)(a1 + 1088);
            v39 &= 0xFFF00000;
          }
          v41 = v34 + (v39 & 0xFFFFF);
          if ( v41 > 0xFFFFF )
          {
            v41 = 0xFFFFF;
          }
          v42 = v41 ^ v39;
          v43 = (v41 & 0xFFFFF) - v40;
          v44 = v39 ^ v42 & 0xFFFFFu;
          v45 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
          *(_DWORD *)(a1 + 264) = v44;
          if ( v43 < v45 )
          {
            v45 = v43;
          }
          v46 = (v44 >> 25) & 1;
          if ( v45 > *(unsigned __int16 *)(a1 + 2 * v46 + 260) )
          {
            *(_WORD *)(a1 + 2 * v46 + 260) = v45;
          }
        }
      }
    }
    v47 = 0x400000;
    if ( (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 324) & 0xF0000u) < 0xF0000 )
      {
        *(_DWORD *)(a1 + 324) ^= (*(_DWORD *)(a1 + 324) ^ (*(_DWORD *)(a1 + 324) + 0x10000)) & 0xF0000;
      }
      v93 = *(_DWORD *)(a1 + 324);
      v94 = *(_DWORD *)(a1 + 360);
      if ( (v94 & 0x1E0000) != 0
        && (v93 & 0x800) != 0
        && (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000
        && (unsigned __int8)(BYTE2(v93) & 0xF) >= (unsigned __int8)((v94 >> 17) & 0xF)
        && bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 244) = v47 | v101;
        v102 = *(_DWORD *)(a1 + 292);
        if ( v102 <= *(_DWORD *)(a1 + 296) )
        {
          v102 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 308) = bbr_bdp(a1, v102, 256);
      }
      else if ( (v93 & 0x800) != 0 )
      {
        *(_DWORD *)(a1 + 324) = v93 & 0xFFF0FFFF;
      }
    }
    v48 = *(_DWORD *)(a1 + 244);
    if ( (v48 & 0x400000) == 0 && (*(_BYTE *)(a1 + 240) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v103 = *(_DWORD *)(a1 + 292);
      v104 = *(_DWORD *)(a1 + 296);
      v105 = v103;
      if ( v103 <= v104 )
      {
        v105 = *(_DWORD *)(a1 + 296);
      }
      if ( v105 < (unsigned int)((*(unsigned int *)(a1 + 252) * (unsigned __int64)(*(_DWORD *)(a1 + 336) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 244) = ((unsigned __int8)(((v48 ^ (v48 ^ (v48 + 0x800000)) & 0x1800000u) >> 23) & 3) >= (unsigned __int8)((*(_DWORD *)(a1 + 332) >> 18) & 7)
                               ? v47
                               : 0) | (v48 ^ (v48 ^ (v48 + 0x800000)) & 0x1800000) & 0xFFBFFFFF;
      }
      else
      {
        if ( v103 <= v104 )
        {
          v103 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 244) = v48 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 252) = v103;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v3);
    v14 = (unsigned int *)(a1 + 296);
    v15 = (unsigned int *)(a1 + 292);
  }
  switch ( *(_DWORD *)(a1 + 240) & 7 )
  {
    case 0:
      v50 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 328) ^ *(_DWORD *)(a1 + 244)) & 0x7FF;
LABEL_116:
      v51 = 2 * *(_DWORD *)(a1 + 336);
      goto LABEL_63;
    case 1:
      v50 = *(_DWORD *)(a1 + 244) & 0xFFFFF800 | (*(_DWORD *)(a1 + 328) >> 11) & 0x3FF;
      goto LABEL_116;
    case 2:
      v50 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 244) ^ *(unsigned __int16 *)(a1
                                                                                 + 2
                                                                                 * (((unsigned __int64)*(unsigned int *)(a1 + 240) >> 23) & 7)
                                                                                 + 344)) & 0x7FF;
      v51 = *(_DWORD *)(a1 + 328) >> 10;
LABEL_63:
      v49 = v50 ^ (v50 ^ v51) & 0x3FF800;
      goto LABEL_64;
  }
  if ( (*(_DWORD *)(a1 + 240) & 7) != 3 )
  {
    goto LABEL_65;
  }
  v49 = *(_DWORD *)(a1 + 244) & 0xFFC00000 | 0x80100;
LABEL_64:
  *(_DWORD *)(a1 + 244) = v49;
LABEL_65:
  v52 = *v15;
  v53 = *v15;
  if ( *v15 <= *v14 )
  {
    v53 = *v14;
  }
  if ( v53 >= *(_DWORD *)(a1 + 288) )
  {
    v52 = *(_DWORD *)(a1 + 288);
  }
  else if ( v52 <= *v14 )
  {
    v52 = *v14;
  }
  bbr_set_pacing_rate((unsigned int *)a1, v52, *(_DWORD *)(a1 + 244) & 0x7FF);
  if ( *(_DWORD *)(a2 + 36) )
  {
    v54 = bbr_bdp(a1, v52, (*(_DWORD *)(a1 + 244) >> 11) & 0x7FF);
    v57 = *(_WORD *)(a1 + 342);
    v58 = v54;
    if ( (v57 & 0x7FF) != 0 && ((v55 & 0x400000) != 0 || (*(_DWORD *)(a1 + 332) & 0x10000000) != 0) )
    {
      v59 = *(_WORD *)(a1 + 260);
      v60 = *(_WORD *)(a1 + 262);
      v61 = v59;
      v62 = *v15;
      v63 = *v14;
      v64 = *v15;
      v65 = *(_DWORD *)(a1 + 288);
      if ( v59 <= v60 )
      {
        v61 = *(_WORD *)(a1 + 262);
      }
      if ( v62 <= v63 )
      {
        v64 = *v14;
      }
      if ( v64 >= v65 )
      {
        v66 = *(_DWORD *)(a1 + 288);
      }
      else
      {
        v66 = *v15;
        if ( v62 <= v63 )
        {
          v66 = *v14;
        }
      }
      v67 = v57 & 0x7FF;
      if ( (unsigned __int64)(v67 * (unsigned int)v61) >> 8 >= (100000 * (unsigned __int64)v66) >> 24 )
      {
        v92 = *v15;
        if ( v62 <= v63 )
        {
          v92 = *v14;
        }
        if ( v92 < v65 )
        {
          v65 = *(_DWORD *)(a1 + (-(__int64)(v63 < v62) & 0xFFFFFFFFFFFFFFFCuLL) + 296);
        }
        v68 = (100000 * (unsigned __int64)v65) >> 24;
      }
      else
      {
        v68 = (unsigned __int64)(v67
                               * (unsigned int)*(unsigned __int16 *)(a1
                                                                   + (-(__int64)(v60 < v59) & 0xFFFFFFFFFFFFFFFEuLL)
                                                                   + 262)) >> 8;
      }
      v56 = *(_DWORD *)(a2 + 36);
      v58 += v68;
    }
    *(_DWORD *)(a1 + 240) &= ~0x200u;
    v69 = *(_DWORD *)(a1 + 176);
    v70 = *(_DWORD *)(a1 + 240);
    v71 = *(_DWORD *)(a1 + 196);
    v72 = v58 * v69;
    if ( (v55 & 0x400000) != 0 )
    {
      if ( v71 + v56 * v69 < v72 )
      {
        v72 = v71 + v56 * v69;
      }
      else
      {
        *(_DWORD *)(a1 + 240) = v70 | 0x200;
      }
    }
    else if ( v71 >= v72 && v71 >= 2 * v69 * (v55 >> 25) )
    {
      v72 = *(_DWORD *)(a1 + 196);
      *(_DWORD *)(a1 + 240) = v70 | 0x200;
    }
    else
    {
      v72 = v71 + v56 * v69;
    }
    v73 = v72 / v69;
    if ( v72 / v69 <= (*(_DWORD *)(a1 + 332) & 0xFu) )
    {
      v73 = *(_DWORD *)(a1 + 332) & 0xF;
    }
    *(_DWORD *)(a1 + 196) = v69 * v73;
  }
  v74 = *(_DWORD *)(a1 + 240);
  v75 = v74 & 7;
  v76 = *(_DWORD *)((*(_DWORD *)(a1 + 196) < *(_DWORD *)(a1 + 164) ? 0x20 : 0) + a1 + 164);
  *(_DWORD *)(a1 + 196) = v76;
  if ( v75 == 3 )
  {
    v95 = bbr_probe_rtt_cwnd((_DWORD *)a1);
    v96 = *(_DWORD *)(a1 + 176);
    v97 = v95;
    if ( v76 / v96 < v95 )
    {
      v97 = v76 / v96;
    }
    v77 = v96 * v97;
    *(_DWORD *)(a1 + 196) = v77;
  }
  else
  {
    v77 = v76;
  }
  if ( (*(_DWORD *)(a1 + 324) & 0x100000) != 0 )
  {
    if ( v75 == 2 )
    {
      if ( (v74 & 0x3800000) != 0x1000000 )
      {
        v78 = *(_DWORD *)(a1 + 308);
LABEL_97:
        v79 = *(_DWORD *)(a1 + 304);
        if ( v78 < v79 )
        {
          v79 = v78;
        }
        v80 = *(_DWORD *)(a1 + 332) & 0xF;
        if ( v79 > v80 )
        {
          v80 = v79;
        }
        v81 = *(_DWORD *)(a1 + 176);
        v82 = v77 / v81;
        if ( v80 < v77 / v81 )
        {
          v82 = v80;
        }
        *(_DWORD *)(a1 + 196) = v81 * v82;
        goto LABEL_104;
      }
    }
    else if ( v75 != 3 )
    {
      v78 = -1;
      goto LABEL_97;
    }
    v78 = bbr2_inflight_with_headroom((unsigned int *)a1);
    goto LABEL_97;
  }
LABEL_104:
  v83 = *(_DWORD *)(a1 + 264);
  v84 = 0;
  v85 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 236) = (*(_DWORD *)(a1 + 124) >> 18) & 3;
  if ( !v85 )
  {
    v84 = 0x10000000;
  }
  result = v83 ^ ((v83 | v84) ^ v83) & 0x10000000u;
  *(_DWORD *)(a1 + 264) = result;
  return result;
}
