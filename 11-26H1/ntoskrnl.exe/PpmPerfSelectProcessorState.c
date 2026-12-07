/*
 * XREFs of PpmPerfSelectProcessorState
 * Callers:
 *     PpmPerfSelectProcessorStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwWriteEx
 */

char __fastcall PpmPerfSelectProcessorState(__int64 *a1)
{
  __int64 v1; // r14
  int v2; // esi
  unsigned __int8 v3; // dl
  unsigned int v4; // r15d
  __int64 v5; // r10
  __int64 v7; // r13
  __int64 v8; // r11
  __int64 *v9; // rcx
  unsigned __int8 v10; // al
  int v11; // r8d
  __int64 v12; // rdx
  unsigned __int8 v13; // di
  unsigned int v14; // eax
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // edi
  unsigned int v18; // eax
  const EVENT_DESCRIPTOR *v19; // r10
  unsigned __int64 *p_Keyword; // r9
  unsigned __int8 *p_Level; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // r8d
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // edx
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // eax
  char v38; // di
  char v39; // al
  char v40; // al
  char v42; // [rsp+40h] [rbp-89h]
  char v43; // [rsp+41h] [rbp-88h]
  unsigned int v44; // [rsp+44h] [rbp-85h] BYREF
  unsigned __int8 v45; // [rsp+48h] [rbp-81h]
  unsigned int v46; // [rsp+50h] [rbp-79h] BYREF
  char v47; // [rsp+59h] [rbp-70h]
  unsigned __int8 v48; // [rsp+5Ah] [rbp-6Fh]
  unsigned __int8 v49; // [rsp+5Bh] [rbp-6Eh]
  unsigned __int8 v50; // [rsp+5Ch] [rbp-6Dh]
  unsigned int v51; // [rsp+60h] [rbp-69h] BYREF
  int v52; // [rsp+68h] [rbp-61h] BYREF
  int v53; // [rsp+70h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-49h] BYREF
  int *v55; // [rsp+90h] [rbp-39h]
  __int64 v56; // [rsp+98h] [rbp-31h]
  unsigned int *v57; // [rsp+A0h] [rbp-29h]
  __int64 v58; // [rsp+A8h] [rbp-21h]
  unsigned int *v59; // [rsp+B0h] [rbp-19h]
  __int64 v60; // [rsp+B8h] [rbp-11h]
  int *v61; // [rsp+C0h] [rbp-9h]
  __int64 v62; // [rsp+C8h] [rbp-1h]

  v1 = a1[1];
  v2 = 0;
  v3 = PpmMfBufferingThreshold;
  v4 = 0;
  v5 = *a1;
  v7 = *(_QWORD *)(v1 + 8);
  v8 = a1[2];
  if ( (unsigned int)PpmMfBufferingThreshold > 0x64 )
  {
    v3 = 100;
  }
  v9 = &PpmCurrentProfile[89 * dword_140F11E2C + 5];
  if ( v8 && PpmCurrentProfile == (__int64 *)PpmLowPowerProfile && byte_140F11E6C && *(_BYTE *)(v8 + 233) < v3 )
  {
    v2 = 4096;
    v9 = (__int64 *)((char *)&unk_140F0C2A8 + 712 * dword_140F11E2C);
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    goto LABEL_96;
  }
  if ( (unsigned __int8)PpmMaxCoreClasses <= 1u )
  {
    v10 = 0;
    if ( (unsigned __int8)PpmHeteroNominalPerformanceClasses <= 1u )
    {
      goto LABEL_8;
    }
    if ( *a1 )
    {
      v10 = *(_BYTE *)(*a1 + 301);
      if ( v10 )
      {
        v10 = 1;
        goto LABEL_8;
      }
      goto LABEL_25;
    }
LABEL_96:
    v10 = 0;
    goto LABEL_8;
  }
  v10 = *((_BYTE *)a1 + 96);
LABEL_25:
  if ( v10 >= 2u )
  {
    v10 = 2;
  }
LABEL_8:
  v11 = *((_DWORD *)v9 + 28);
  v12 = v10;
  v13 = *((_BYTE *)v9 + v10 + 77);
  v50 = *((_BYTE *)v9 + v10 + 65);
  v49 = *((_BYTE *)v9 + v10 + 68);
  v43 = *((_BYTE *)v9 + v10 + 71);
  v42 = *((_BYTE *)v9 + v10 + 74);
  v47 = *((_BYTE *)v9 + v10 + 217);
  v48 = *((_BYTE *)v9 + v10 + 80);
  v45 = v13;
  if ( !v8 )
  {
    goto LABEL_11;
  }
  v14 = *((_DWORD *)v9 + v10 + 43);
  v15 = *((_DWORD *)v9 + v12 + 40);
  if ( v14 == v15 )
  {
    *(_BYTE *)(v1 + 60) = 0;
    goto LABEL_11;
  }
  v38 = *(_BYTE *)(v1 + 60);
  if ( !v38 )
  {
    if ( *(_DWORD *)(v8 + 240) < v14 )
    {
      *(_BYTE *)(v1 + 61) = 0;
    }
    else
    {
      ++*(_BYTE *)(v1 + 61);
      v2 |= 0x100000u;
      if ( *(_BYTE *)(v1 + 61) >= *((_BYTE *)v9 + v12 + 187) )
      {
        *(_WORD *)(v1 + 60) = 1;
        v38 = 1;
        goto LABEL_115;
      }
    }
    goto LABEL_114;
  }
  if ( *(_DWORD *)(v8 + 240) <= v15 )
  {
    ++*(_BYTE *)(v1 + 61);
    v2 |= 0x80000u;
    if ( *(_BYTE *)(v1 + 61) < *((_BYTE *)v9 + v12 + 184) )
    {
      goto LABEL_115;
    }
    *(_WORD *)(v1 + 60) = 0;
LABEL_114:
    v38 = 0;
LABEL_115:
    if ( !v38 )
    {
      goto LABEL_119;
    }
    goto LABEL_118;
  }
  *(_BYTE *)(v1 + 61) = 0;
LABEL_118:
  v2 |= 0x200000u;
LABEL_119:
  v13 = v45;
LABEL_11:
  if ( ((v11 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( PpmPerfBoostAtGuaranteed || (unsigned int)(v11 - 5) <= 1 )
    {
      v16 = *(_DWORD *)(v1 + 24);
    }
    else
    {
      v16 = 100;
    }
  }
  else
  {
    v16 = *(_DWORD *)(v5 + 460);
  }
  if ( !*(_BYTE *)(v5 + 530) )
  {
    v17 = v16;
    v2 |= 0x40000u;
    goto LABEL_15;
  }
  if ( *((_BYTE *)a1 + 72) && *((_BYTE *)a1 + 100) && v47 )
  {
    v2 |= 1u;
    v17 = v16;
    if ( v47 == 1 )
    {
      v17 = 1;
    }
    goto LABEL_15;
  }
  v25 = (unsigned __int8)PpmPerfIdealAggressiveIncreaseThreshold;
  v26 = v13;
  v51 = v13;
  v27 = (v48 + (unsigned int)v13) >> 1;
  v46 = v27;
  if ( (unsigned __int8)PpmPerfIdealAggressiveIncreaseThreshold > 0x64u )
  {
    v25 = 100;
  }
  v52 = v25;
  if ( !(_BYTE)v27 )
  {
    v39 = v42;
    if ( !v42 )
    {
      v39 = 2;
    }
    v42 = v39;
    v40 = v43;
    if ( !v43 )
    {
      v40 = 2;
    }
    v43 = v40;
  }
  v28 = *((_DWORD *)a1 + 10);
  v17 = *(_DWORD *)(v1 + 56);
  v44 = v28;
  if ( PpmPerfCalculateActualUtilization )
  {
    v29 = v28 / *((unsigned __int16 *)a1 + 31);
    v26 = v51;
  }
  else
  {
    v29 = v28 / v17;
  }
  v4 = v29;
  if ( v29 <= v48 )
  {
    v30 = v44;
    *(_DWORD *)(v1 + 1216) = 0;
    goto LABEL_37;
  }
  ++*(_DWORD *)(v1 + 1216);
  if ( v17 >= v16 || *(_DWORD *)(v1 + 1216) < (unsigned int)v49 )
  {
    v30 = v44;
    goto LABEL_37;
  }
  v30 = v44;
  *(_DWORD *)(v1 + 1216) = 0;
  switch ( v42 )
  {
    case 0:
      v36 = v30 / (unsigned __int8)v46;
      v2 |= 0x10u;
LABEL_69:
      v17 = v36;
      break;
    case 1:
      v17 += PpmPerfSingleStepSize;
      v2 |= 0x20u;
      break;
    case 2:
      v26 = v51;
      v2 |= 0x40u;
      v17 = v16;
      goto LABEL_37;
    case 3:
      if ( v29 < (unsigned __int8)v52 )
      {
        v26 = (unsigned __int8)v46;
      }
      v36 = v30 / v26;
      v2 |= 0x80u;
      goto LABEL_69;
  }
  v26 = v51;
  v37 = v16;
  if ( v17 < v16 )
  {
    v37 = v17;
  }
  v17 = v37;
LABEL_37:
  if ( v4 >= v26 )
  {
    *(_DWORD *)(v1 + 1220) = 0;
    goto LABEL_39;
  }
  ++*(_DWORD *)(v1 + 1220);
  if ( v17 > 1 && *(_DWORD *)(v1 + 1220) >= (unsigned int)v50 )
  {
    *(_DWORD *)(v1 + 1220) = 0;
    switch ( v43 )
    {
      case 0:
        v2 |= 0x100u;
        v17 = v30 / (unsigned __int8)v46;
        goto LABEL_39;
      case 1:
        v2 |= 0x200u;
        if ( v17 > PpmPerfSingleStepSize )
        {
          v17 -= PpmPerfSingleStepSize;
          goto LABEL_39;
        }
        break;
      case 2:
        break;
      default:
        goto LABEL_39;
    }
    v17 = 1;
    v2 |= 0x400u;
  }
LABEL_39:
  if ( v8 )
  {
    v31 = *(unsigned __int8 *)(v8 + 238);
    if ( (_BYTE)v31 )
    {
      v2 |= 0x10000u;
      *(_BYTE *)(v8 + 238) = 0;
      if ( v17 > v31 )
      {
        v31 = v17;
      }
      v17 = v31;
    }
    v32 = *(unsigned __int8 *)(v8 + 239);
    if ( (_BYTE)v32 )
    {
      v2 |= 0x20000u;
      *(_BYTE *)(v8 + 239) = 0;
      v33 = v32;
      if ( v17 > v32 )
      {
        v33 = v17;
      }
      v17 = v33;
    }
  }
LABEL_15:
  v18 = guard_dispatch_icall_no_overrides(v7, v17, *(unsigned int *)(v5 + 468));
  *(_DWORD *)(v1 + 56) = v18;
  v53 = v2;
  v46 = v18;
  v51 = v17;
  v52 = v4;
  v44 = 0;
  if ( *((_BYTE *)a1 + 72) )
  {
    v19 = &PPM_ETW_PERF_SELECT_PROCESSOR_STATE;
    LOWORD(v44) = *((unsigned __int8 *)a1 - 35184);
    p_Keyword = &PPM_ETW_PERF_SELECT_PROCESSOR_STATE.Keyword;
    p_Level = &PPM_ETW_PERF_SELECT_PROCESSOR_STATE.Level;
    BYTE2(v44) = *((_BYTE *)a1 - 35183);
    *(_QWORD *)&UserData.Size = 3LL;
  }
  else
  {
    v19 = (const EVENT_DESCRIPTOR *)PPM_ETW_PERF_SELECT_PROCESSOR_STATE_HV;
    p_Keyword = (unsigned __int64 *)&qword_14001AB60;
    p_Level = (unsigned __int8 *)&dword_14001AB5C;
    v44 = *(_DWORD *)(a1[1] + 20);
    *(_QWORD *)&UserData.Size = 4LL;
  }
  v22 = (unsigned __int64)&v44;
  UserData.Ptr = (ULONGLONG)&v44;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    v23 = *(_QWORD *)(PpmEtwHandle + 32);
    if ( *(_DWORD *)(v23 + 96) )
    {
      LOBYTE(v22) = *(_BYTE *)(v23 + 100) - 1;
      if ( (unsigned __int8)v22 > 2u )
      {
        LODWORD(v22) = *(_DWORD *)(v23 + 104);
        if ( (*(_BYTE *)(v23 + 112) & 0x20) != 0 )
        {
          v24 = *(_DWORD **)(v23 + 120);
          v22 = (unsigned __int8)v24 & 0x20;
          if ( (_DWORD *)v22 == v24 )
          {
            goto LABEL_51;
          }
        }
      }
    }
    if ( *(_WORD *)(PpmEtwHandle + 102) )
    {
      v34 = *(_QWORD *)(PpmEtwHandle + 40);
      if ( *(_DWORD *)(v34 + 96) )
      {
        LOBYTE(v22) = *(_BYTE *)(v34 + 100);
        if ( *p_Level <= (unsigned __int8)v22 || !(_BYTE)v22 )
        {
          if ( (LODWORD(v22) = *(_DWORD *)(v34 + 104), v35 = *p_Keyword, (v22 & 0x40) != 0) && !v35
            || (v35 & *(_QWORD *)(v34 + 112)) != 0 && (v22 = *(_QWORD *)(v34 + 120), (v22 & v35) == v22) )
          {
LABEL_51:
            v55 = &v52;
            v56 = 4LL;
            v57 = &v51;
            v58 = 4LL;
            v59 = &v46;
            v60 = 4LL;
            v61 = &v53;
            v62 = 4LL;
            LOBYTE(v22) = EtwWriteEx(PpmEtwHandle, v19, 0LL, 0, 0LL, 0LL, 5u, &UserData);
          }
        }
      }
    }
  }
  return v22;
}
