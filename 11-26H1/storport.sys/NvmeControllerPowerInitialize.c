/*
 * XREFs of NvmeControllerPowerInitialize
 * Callers:
 *     NvmeControllerAdvancedInitialize
 * Callees:
 *     NvmeAdapterCacheOperationalPowerRange
 *     NvmeAdapterInitializePoFx
 *     NvmeControllerGetPowerState
 *     NvmeControllerPowerStateGetMaxPower
 *     NvmeControllerRegisterPowerSettingChangeNotification
 *     NvmeControllerValidatePowerStates
 *     NvmeGetAutoPowerStateTransition
 *     NvmeRegisterPerfStates
 *     NvmeSetAutoPowerStateTransition
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerPowerInitialize(_SLIST_HEADER *a1)
{
  unsigned int *v2; // r15
  PVOID v3; // r12
  char v4; // bl
  int v5; // r14d
  int v6; // r13d
  unsigned __int64 Alignment; // rsi
  int v9; // ecx
  __int64 v10; // rsi
  int v11; // ebx
  unsigned int v12; // r9d
  unsigned __int16 *PowerState; // rax
  int MaxPower; // eax
  int v15; // r9d
  __int64 v16; // r10
  char v17; // r11
  char *Pool; // r14
  int v19; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // ecx
  unsigned int v23; // r9d
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // r9d
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r11d
  int v30; // r10d
  __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned __int8 v33; // cl
  __int64 v34; // rax
  __int64 v35; // r9
  char v36; // al
  unsigned int v37; // ecx
  int v38; // ecx
  PVOID v39; // rcx
  unsigned int v40; // r13d
  unsigned int *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // r10d
  __int64 v45; // r9
  unsigned __int16 *v46; // rax
  unsigned int v47; // eax
  __int64 v48; // r9
  __int64 v49; // r11
  int v50; // r10d
  POHANDLE *v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r13
  int v55; // [rsp+28h] [rbp-C0h]
  unsigned int v56; // [rsp+A0h] [rbp-48h]
  PVOID P; // [rsp+A8h] [rbp-40h]
  int v58; // [rsp+F8h] [rbp+10h] BYREF
  int v59; // [rsp+100h] [rbp+18h]
  int v60; // [rsp+108h] [rbp+20h]

  v2 = 0LL;
  LOBYTE(v58) = 0;
  v3 = 0LL;
  P = 0LL;
  v4 = 0;
  v59 = 0;
  v5 = 0;
  v60 = 0;
  v6 = 0;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  Alignment = a1[8].Alignment;
  if ( (*(_DWORD *)(*(_QWORD *)(Alignment + 400) + 184LL) & 0x40000000) == 0 )
  {
    return 3221225659LL;
  }
  v9 = *(_DWORD *)(a1[65].Region + 48);
  if ( v9 == 4 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(Alignment + 160);
  if ( v9 == 3 )
  {
    NvmeGetAutoPowerStateTransition(a1);
    if ( (*(_DWORD *)(v10 + 176) & 0x800) == 0 )
    {
      NvmeSetAutoPowerStateTransition(a1, 1u);
      NvmeGetAutoPowerStateTransition(a1);
    }
    return 0LL;
  }
  if ( *(_BYTE *)v10 == 1 )
  {
    return 0LL;
  }
  NvmeGetAutoPowerStateTransition(a1);
  if ( (*(_DWORD *)(v10 + 176) & 0x800) != 0 )
  {
    NvmeSetAutoPowerStateTransition(a1, 0);
    NvmeGetAutoPowerStateTransition(a1);
  }
  if ( NvmeControllerValidatePowerStates((__int64)a1) )
  {
    LOBYTE(v12) = 0;
    v56 = 0;
    if ( *(unsigned __int8 *)(a1[37].Alignment + 263) != -1 )
    {
      do
      {
        PowerState = (unsigned __int16 *)NvmeControllerGetPowerState((__int64)a1, v12);
        MaxPower = NvmeControllerPowerStateGetMaxPower(PowerState);
        v17 = *(_BYTE *)(v16 + 3);
        v60 = MaxPower;
        if ( (v17 & 2) != 0 )
        {
          ++v6;
        }
        else
        {
          ++v5;
          v59 = v15;
        }
        StorEtwNvmeControllerEvent(
          (__int64)a1,
          1,
          4,
          (__int64)L"NVMe Power State",
          L"Max Power (uW)",
          v60,
          L"Non-Operational",
          (v17 & 2) != 0LL,
          L"Entry Latency (us)",
          *(_DWORD *)(v16 + 4),
          L"Exit Latency (us)",
          *(_DWORD *)(v16 + 8),
          L"Relative Read Throughput",
          *(_BYTE *)(v16 + 12) & 0x1F,
          L"Relative Read Latency",
          *(_BYTE *)(v16 + 13) & 0x1F,
          L"Relative Write Throughput",
          *(_BYTE *)(v16 + 14) & 0x1F,
          L"Relative Write Latency",
          *(_BYTE *)(v16 + 15) & 0x1F);
        v12 = v56 + 1;
        v56 = v12;
      }
      while ( v12 < (unsigned int)*(unsigned __int8 *)(a1[37].Alignment + 263) + 1 );
      v4 = v59;
      v60 = v5;
    }
    Pool = (char *)RaidAllocatePool(
                     POOL_FLAG_NON_PAGED,
                     (unsigned int)(32 * (v6 + 3)),
                     0x4F506152u,
                     *(void **)(a1[8].Alignment + 8));
    if ( !Pool )
    {
      return (unsigned int)-1073741670;
    }
    if ( v6 )
    {
      v3 = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             0x40uLL,
             0x54496152u,
             *(void **)(a1[8].Alignment + 8));
      if ( !v3 )
      {
        goto LABEL_24;
      }
      P = RaidAllocatePool(
            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
            0x40uLL,
            0x54496152u,
            *(void **)(a1[8].Alignment + 8));
      if ( !P )
      {
        goto LABEL_24;
      }
    }
    *((_DWORD *)Pool + 3) |= 0x40u;
    *(_DWORD *)Pool = 3;
    *((_DWORD *)Pool + 1) = 24;
    *((_DWORD *)Pool + 2) = 1;
    *((_DWORD *)Pool + 6) = 2;
    *((_DWORD *)Pool + 7) = 40;
    *(_OWORD *)(Pool + 40) = xmmword_140161A10;
    if ( *(_DWORD *)(a1[65].Region + 48) == 5 )
    {
      *((_DWORD *)Pool + 8) = 1;
    }
    else
    {
      *((_DWORD *)Pool + 8) = v6 + 1;
      if ( (unsigned int)(v6 + 1) > 1 )
      {
        *((_DWORD *)Pool + 3) |= 0x100u;
      }
    }
    if ( *((_DWORD *)Pool + 8) > 8u )
    {
      *((_DWORD *)Pool + 8) = 8;
    }
    v19 = *((_DWORD *)Pool + 3);
    *((_DWORD *)Pool + 4) = -1;
    v20 = v19 | 0x10;
    *((_DWORD *)Pool + 3) = v19 | 0x10;
    v21 = *(_DWORD *)(a1[65].Region + 48);
    if ( v21 == 2 )
    {
      *((_DWORD *)Pool + 3) = v19 | 0x14;
      *(_DWORD *)(v10 + 176) |= 2u;
      v20 = *((_DWORD *)Pool + 3);
    }
    else if ( v21 == 5 )
    {
      v20 = v19 | 0x14;
      *((_DWORD *)Pool + 3) = v19 | 0x14;
      *((_DWORD *)Pool + 4) = *(_DWORD *)(a1[65].Region + 60);
    }
    v22 = *(_DWORD *)(a1[65].Region + 48);
    if ( v22 == 1 || (unsigned int)(v22 - 3) <= 1 || !v22 )
    {
      v20 |= 2u;
    }
    *((_DWORD *)Pool + 3) = v20 | 8;
    LOBYTE(v23) = 1;
    v24 = *((_DWORD *)Pool + 8);
    *((_DWORD *)Pool + 16) = 1;
    *((_DWORD *)Pool + 17) = 32;
    *((_QWORD *)Pool + 9) = 0LL;
    *((_QWORD *)Pool + 10) = 0LL;
    *((_DWORD *)Pool + 15) = v24 - 1;
    *((_DWORD *)Pool + 22) = -1;
    if ( v24 > 1 )
    {
      do
      {
        v25 = NvmeControllerGetPowerState((__int64)a1, (unsigned __int8)v23 + v4);
        v27 = v26;
        v28 = 32 * (v26 + 2LL);
        v23 = v26 + 1;
        v27 *= 32LL;
        *(_DWORD *)&Pool[v28 + 24] = v29;
        *(_DWORD *)&Pool[v27 + 64] = 1;
        *(_DWORD *)&Pool[v27 + 68] = v30;
        v31 = (unsigned int)(*(_DWORD *)(v25 + 4) + *(_DWORD *)(v25 + 8));
        *(_QWORD *)&Pool[v27 + 80] = 0LL;
        *(_QWORD *)&Pool[v27 + 72] = 10 * v31;
      }
      while ( v23 < *((_DWORD *)Pool + 8) );
    }
    v11 = NvmeAdapterInitializePoFx(a1[8].Alignment, (__int64)Pool, (bool *)&v58);
    if ( v11 < 0 )
    {
      goto LABEL_59;
    }
    v32 = 0LL;
    v33 = 8 * v58;
    *(_BYTE *)(*(_QWORD *)(v10 + 8) + 64LL) = 1;
    v34 = *(_QWORD *)(v10 + 8);
    *(_DWORD *)(v10 + 176) ^= ((unsigned __int8)*(_DWORD *)(v10 + 176) ^ v33) & 8;
    *(_DWORD *)(v34 + 16) = (unsigned __int8)Pool[32];
    *(_DWORD *)(*(_QWORD *)(v10 + 8) + 68LL) = 0;
    v35 = *(_QWORD *)(v10 + 8);
    v36 = v59;
    *(_WORD *)(v10 + 181) = 0;
    *(_BYTE *)(v10 + 1) = v36;
    *(_DWORD *)(v10 + 200) = 200;
    *(_DWORD *)(v10 + 196) = 15;
    *(_DWORD *)(v10 + 208) = 2000;
    *(_DWORD *)(v10 + 204) = 100;
    *(_DWORD *)(v10 + 188) = 15;
    v37 = *(_DWORD *)(v35 + 16);
    if ( v37 > 1 && NvmeControllerGetPowerState((__int64)a1, (unsigned __int8)v37 + v36 - 1) )
    {
      *(_DWORD *)(v10 + 4) = 64;
    }
    v38 = *(_DWORD *)(a1[65].Region + 68);
    if ( v38 != -1 )
    {
      *(_DWORD *)(v10 + 188) = v38;
    }
    if ( v6 )
    {
      *(_QWORD *)(v35 + 120) = v3;
      v3 = 0LL;
      KeInitializeTimer(*(PKTIMER *)(*(_QWORD *)(v10 + 8) + 120LL));
      v39 = P;
      P = 0LL;
      *(_QWORD *)(*(_QWORD *)(v10 + 8) + 112LL) = v39;
      KeInitializeDpc(
        *(PRKDPC *)(*(_QWORD *)(v10 + 8) + 112LL),
        (PKDEFERRED_ROUTINE)NvmeFStateTimerDpcRoutine,
        (PVOID)a1[8].Alignment);
      PoFxSetComponentLatency(**(POHANDLE **)(v10 + 8), 0, 0LL);
      PoFxSetComponentResidency(**(POHANDLE **)(v10 + 8), 0, 0LL);
    }
    v40 = v60;
    v41 = (unsigned int *)RaidAllocatePool(
                            POOL_FLAG_NON_PAGED,
                            (unsigned int)(24 * v60 + 40),
                            0x4F506152u,
                            *(void **)(a1[8].Alignment + 8));
    v2 = v41;
    if ( v41 )
    {
      *v41 = 1;
      v41[1] = 40;
      LOBYTE(v44) = 0;
      v41[7] = 40;
      *((_QWORD *)v41 + 2) = 3LL;
      v41[6] = v40;
      if ( v40 )
      {
        do
        {
          v45 = v32 + v2[7];
          *(unsigned int *)((char *)v2 + v45) = 1;
          *(unsigned int *)((char *)v2 + v45 + 4) = 24;
          v46 = (unsigned __int16 *)NvmeControllerGetPowerState((__int64)a1, v44);
          v47 = NvmeControllerPowerStateGetMaxPower(v46);
          v43 = v47;
          *(_QWORD *)((char *)v2 + v48 + 16) = v49;
          v44 = v50 + 1;
          v32 += 24LL;
          v42 = v47 / 0x3E8;
          *(_QWORD *)((char *)v2 + v48 + 8) = v42;
        }
        while ( v44 < v40 );
      }
      v51 = *(POHANDLE **)(v10 + 8);
      v52 = a1[8].Alignment;
      v58 = 1;
      v11 = NvmeRegisterPerfStates(*(_DWORD ***)(v52 + 8), v42, v43, &v58, (__int64)v2, v55, *v51);
      if ( v11 >= 0 )
      {
        if ( NvmeAdapterCacheOperationalPowerRange(*(_QWORD *)(v10 + 8), v58, (__int64)v2) )
        {
          v53 = 40LL;
          v54 = 3LL;
          do
          {
            *(_QWORD *)(v53 + *(_QWORD *)(v10 + 8)) = -1LL;
            v53 += 8LL;
            --v54;
          }
          while ( v54 );
          LOBYTE(v40) = v60;
        }
        *(_DWORD *)(v10 + 176) |= 4u;
        *(_QWORD *)(v10 + 48) = v2;
        *(_BYTE *)(v10 + 181) = v40;
        *(_BYTE *)(v10 + 182) = 0;
        NvmeControllerRegisterPowerSettingChangeNotification((__int64)a1);
      }
    }
    else
    {
LABEL_24:
      v11 = -1073741670;
    }
LABEL_59:
    ExFreePoolWithTag(Pool, 'OPaR');
    if ( P )
    {
      ExFreePoolWithTag(P, 'OPaR');
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'OPaR');
    }
    if ( v11 < 0 && v2 )
    {
      ExFreePoolWithTag(v2, 'OPaR');
    }
    return (unsigned int)v11;
  }
  return (unsigned int)-1073741436;
}
