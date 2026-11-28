/*
 * XREFs of bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80
 * Callers:
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 * Callees:
 *     bbr2_is_inflight_too_high @ 0x14004C574 (bbr2_is_inflight_too_high.c)
 *     bbr_packets_in_net_at_edt @ 0x14004C5A8 (bbr_packets_in_net_at_edt.c)
 *     bbr_bdp @ 0x14004C768 (bbr_bdp.c)
 *     bbr2_check_time_to_probe_bw @ 0x14004C814 (bbr2_check_time_to_probe_bw.c)
 *     bbr2_has_elapsed_in_phase @ 0x14004C850 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_refill @ 0x14004C89C (bbr2_start_bw_probe_refill.c)
 *     bbr2_start_bw_probe_down @ 0x14004C92C (bbr2_start_bw_probe_down.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     bbr2_check_time_to_cruise @ 0x140126CEC (bbr2_check_time_to_cruise.c)
 *     bbr_probe_rtt_cwnd @ 0x14012C424 (bbr_probe_rtt_cwnd.c)
 *     bbr2_start_bw_probe_up @ 0x14012E9B4 (bbr2_start_bw_probe_up.c)
 *     bbr2_raise_inflight_hi_slope @ 0x14012EA18 (bbr2_raise_inflight_hi_slope.c)
 *     bbr_save_cwnd @ 0x1401331C4 (bbr_save_cwnd.c)
 *     bbr_check_probe_rtt_done @ 0x140156D20 (bbr_check_probe_rtt_done.c)
 *     bbr2_handle_inflight_too_high @ 0x14016AD48 (bbr2_handle_inflight_too_high.c)
 *     bbr2_start_bw_probe_cruise @ 0x14016ADD0 (bbr2_start_bw_probe_cruise.c)
 */

__int64 __fastcall bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r13
  __int64 v4; // rbx
  int v5; // r12d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v8; // edi
  __int64 v9; // r8
  unsigned __int64 v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r9d
  char v15; // r9
  int v16; // r10d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // r11d
  unsigned int v21; // esi
  int v22; // eax
  int v23; // r8d
  int v24; // eax
  int v25; // edx
  unsigned int v26; // r9d
  unsigned int v27; // r10d
  int v28; // edi
  __int64 result; // rax
  int v30; // edi
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned int v34; // r8d
  int v35; // ecx
  unsigned __int64 v36; // rcx
  unsigned int v37; // eax
  unsigned __int64 v38; // r14
  __int64 v39; // rbp
  unsigned __int64 v40; // rsi
  bool v41; // zf
  unsigned int v42; // ecx
  int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned int v47; // r11d

  v3 = a2;
  v4 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 1;
  LOBYTE(a2) = 1;
  MicrosecondCount = TcpQueryMicrosecondCount(a1, a2);
  v8 = *(_DWORD *)(v4 + 240);
  v9 = 256LL;
  v10 = MicrosecondCount / 0x3E8;
  if ( (v8 & 7) == 0 && (*(_DWORD *)(v4 + 244) & 0x400000) != 0 )
  {
    v8 = v8 & 0xFFFFFFF8 | 1;
    *(_DWORD *)(v4 + 240) = v8;
    v11 = *(_DWORD *)(v4 + 296);
    v12 = *(unsigned int *)(v4 + 292);
    if ( (unsigned int)v12 <= v11 )
      v12 = v11;
    v13 = *(_DWORD *)(v4 + 176) * bbr_bdp(v4, v12, 256LL);
    *(_DWORD *)(v4 + 324) &= ~0x1000u;
    *(_DWORD *)(v4 + 264) &= ~0x10000000u;
    *(_DWORD *)(v4 + 284) = 0;
    *(_DWORD *)(v4 + 300) = 0;
    *(_DWORD *)(v4 + 200) = v13;
  }
  if ( (v8 & 7) == 1 )
  {
    v44 = *(_DWORD *)(v4 + 296);
    v45 = *(unsigned int *)(v4 + 292);
    if ( (unsigned int)v45 <= v44 )
      v45 = v44;
    bbr_bdp(v4, v45, v9);
    v46 = bbr_packets_in_net_at_edt(v4, a3);
    if ( v46 <= v47 )
    {
      *(_DWORD *)(v4 + 240) = v8 & 0xFFFFFFF8 | 2;
      bbr2_start_bw_probe_down(v4);
      v8 = *(_DWORD *)(v4 + 240);
    }
  }
  if ( (*(_DWORD *)(v4 + 244) & 0x400000) == 0 )
    goto LABEL_28;
  v14 = *(_DWORD *)(v4 + 324);
  if ( (v14 & 0xE000) == 0x4000 && (v8 & 8) != 0 )
  {
    v14 = v14 & 0xFFFF1FFF | 0x6000;
    *(_DWORD *)(v4 + 324) = v14;
  }
  if ( (v14 & 0xE000) == 0x8000 && (v8 & 8) != 0 )
  {
    v30 = v8 & 7;
    *(_DWORD *)(v4 + 324) = v14 & 0xFFFF1FFE;
    if ( v30 == 2 && !*(_BYTE *)(v3 + 40) && (v31 = *(_DWORD *)(v4 + 296)) != 0 )
    {
      *(_DWORD *)(v4 + 292) = v31;
      *(_DWORD *)(v4 + 296) = 0;
    }
    else if ( v30 != 2 )
    {
      goto LABEL_9;
    }
    if ( (v14 & 4) != 0 && (v14 & 2) == 0 )
    {
      bbr2_start_bw_probe_refill(v4, 57344LL, v9);
      goto LABEL_28;
    }
  }
LABEL_9:
  if ( (unsigned __int8)bbr2_is_inflight_too_high(v4, v3, v9) )
  {
    if ( (v15 & 1) != 0 )
      bbr2_handle_inflight_too_high(v4);
  }
  else
  {
    v17 = *(_DWORD *)(v4 + 308);
    if ( v17 != -1 )
    {
      v18 = *(_DWORD *)(v3 + 12);
      if ( v18 > v17 )
        *(_DWORD *)(v4 + 308) = v18;
      else
        v18 = *(_DWORD *)(v4 + 308);
      if ( (v16 & 7) == 2 && (v16 & 0x3800000) == 0 )
      {
        if ( *(_DWORD *)(v4 + 500) != 2
          || (v32 = (unsigned int)(*(_DWORD *)(v4 + 196) % *(_DWORD *)(v4 + 176)),
              (unsigned int)(*(_DWORD *)(v4 + 196) / *(_DWORD *)(v4 + 176)) < v18) )
        {
          *(_DWORD *)(v4 + 316) = 0;
          goto LABEL_28;
        }
        *(_DWORD *)(v4 + 316) += *(_DWORD *)(v3 + 36);
        v33 = *(_DWORD *)(v4 + 316);
        v34 = *(_DWORD *)(v4 + 312);
        if ( v33 >= v34 )
        {
          v32 = v33 % v34;
          *(_DWORD *)(v4 + 316) = v33 % v34;
          *(_DWORD *)(v4 + 308) = v18 + v33 / v34;
        }
        if ( (v16 & 8) != 0 )
          bbr2_raise_inflight_hi_slope(v4, v32);
      }
    }
  }
  if ( (*(_DWORD *)(v4 + 240) & 7) == 2 )
  {
    v19 = bbr_packets_in_net_at_edt(v4, a3);
    v21 = *(_DWORD *)(v4 + 292);
    if ( v21 <= *(_DWORD *)(v4 + 296) )
      v21 = *(_DWORD *)(v4 + 296);
    switch ( (v20 >> 23) & 7 )
    {
      case 0u:
        v22 = *(_DWORD *)(v4 + 324);
        if ( (v22 & 2) != 0 && v19 >= *(_DWORD *)(v4 + 308) )
        {
          *(_DWORD *)(v4 + 324) = v22 | 4;
        }
        else if ( !(unsigned __int8)bbr2_has_elapsed_in_phase(v4, *(unsigned int *)(v4 + 208))
               || v19 < (unsigned int)bbr_bdp(v4, v21, (*(_DWORD *)(v4 + 336) >> 21) & 0x1FF) )
        {
          break;
        }
        *(_DWORD *)(v4 + 324) &= ~2u;
        bbr2_start_bw_probe_down(v4);
        break;
      case 1u:
        if ( !(unsigned __int8)bbr2_check_time_to_probe_bw(v4)
          && (unsigned __int8)bbr2_check_time_to_cruise(v4, v19, v21) )
        {
          bbr2_start_bw_probe_cruise(v4);
        }
        break;
      case 2u:
        bbr2_check_time_to_probe_bw(v4);
        break;
      default:
        if ( ((v20 >> 23) & 7) == 3 && (v20 & 8) != 0 )
        {
          *(_DWORD *)(v4 + 324) |= 1u;
          bbr2_start_bw_probe_up(v4);
        }
        break;
    }
  }
LABEL_28:
  v23 = *(_DWORD *)(v4 + 224);
  v24 = *(_DWORD *)(v3 + 28);
  v25 = v10 - (*(_WORD *)(v4 + 340) & 0x3FFF) - v23;
  if ( v24 >= 0 && (v24 <= *(_DWORD *)(v4 + 220) || v25 > 0) )
  {
    *(_DWORD *)(v4 + 220) = v24;
    v23 = v10;
    *(_DWORD *)(v4 + 224) = v10;
  }
  v26 = *(_DWORD *)(v4 + 220);
  v27 = *(_DWORD *)(v4 + 332);
  if ( v26 <= *(_DWORD *)(v4 + 208) || (int)(v10 - 1000 * ((v27 >> 4) & 0x1F) - *(_DWORD *)(v4 + 212)) > 0 )
  {
    *(_DWORD *)(v4 + 208) = v26;
    *(_DWORD *)(v4 + 212) = v23;
  }
  if ( (v27 & 0x3FE00) != 0 && v25 > 0 )
  {
    v35 = *(_DWORD *)(v4 + 240);
    if ( (v35 & 0x200000) == 0 && (v35 & 7) != 3 )
    {
      *(_DWORD *)(v4 + 240) = v35 & 0xFFFFFFF8 | 3;
      bbr_save_cwnd(v4);
      v36 = *(unsigned int *)(v4 + 176);
      v37 = *(_DWORD *)(v4 + 324) & 0xFFFF1FFF | 0x8000;
      *(_DWORD *)(v4 + 216) = 0;
      *(_DWORD *)(v4 + 324) = v37;
      *(_DWORD *)(v4 + 228) = *(_QWORD *)(v4 + 1072) / v36;
    }
  }
  v28 = *(_DWORD *)(v4 + 240);
  result = v28 & 7;
  if ( (*(_BYTE *)(v4 + 240) & 7) == 3 )
  {
    v38 = *(_QWORD *)(v4 + 1072);
    v39 = *(unsigned int *)(v4 + 1048);
    v40 = *(unsigned int *)(v4 + 176);
    result = (v38 + v39) / v40;
    if ( (unsigned int)result > 1 )
      v5 = (v38 + v39) / v40;
    v41 = *(_DWORD *)(v4 + 216) == 0;
    *(_DWORD *)(v4 + 1084) = v5;
    if ( v41 )
    {
      v42 = bbr_probe_rtt_cwnd(v4);
      result = (unsigned int)v39 / (unsigned int)v40;
      if ( (unsigned int)result <= v42 )
      {
        v43 = (*(_DWORD *)(v4 + 332) >> 9) & 0x1FF;
        *(_DWORD *)(v4 + 240) = v28 & 0xFFBFFFFF;
        result = v38 / v40;
        *(_DWORD *)(v4 + 216) = v10 + v43;
        *(_DWORD *)(v4 + 228) = v38 / v40;
      }
    }
    else
    {
      if ( (v28 & 8) != 0 )
      {
        v28 |= 0x400000u;
        *(_DWORD *)(v4 + 240) = v28;
      }
      if ( (v28 & 0x400000) != 0 )
        result = bbr_check_probe_rtt_done(v4, (v38 + v39) % v40);
    }
  }
  if ( *(int *)(v3 + 20) > 0 )
    *(_DWORD *)(v4 + 240) &= ~0x200000u;
  return result;
}
