/*
 * XREFs of VidSchiUpdateLastCompletedPresentTimestamp
 * Callers:
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiNeedToForcePreemptNode
 * Callees:
 *     McTemplateK0pqx_EtwWriteTransfer
 *     McTemplateK0pqxxxx_EtwWriteTransfer
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiStartNodeYield
 */

int __fastcall VidSchiUpdateLastCompletedPresentTimestamp(__int64 a1, __int64 a2, char a3)
{
  unsigned __int128 v3; // rax
  char v5; // bl
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rsi
  char v9; // r13
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER v13; // r8
  __int64 v14; // r10
  __int64 QuadPart; // r12
  __int64 v16; // r15
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r9
  int v24; // edx
  unsigned int v25; // r12d
  __int64 *v26; // r9
  __int64 v27; // r9
  char v28; // r10
  unsigned int v29; // esi
  int v30; // r14d
  __int64 *v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned __int64 v34; // r9
  __int64 v35; // r11
  int refreshed; // eax
  unsigned __int64 v37; // r10
  __int64 v38; // rcx
  __int64 v39; // r11
  __int64 v40; // rdx
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // r11
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v48; // [rsp+20h] [rbp-49h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-19h] BYREF
  __int64 v50; // [rsp+58h] [rbp-11h]
  unsigned __int64 v51; // [rsp+60h] [rbp-9h]
  unsigned int v52; // [rsp+68h] [rbp-1h]
  int v53; // [rsp+6Ch] [rbp+3h]
  __int64 v54; // [rsp+70h] [rbp+7h]
  LARGE_INTEGER v55; // [rsp+78h] [rbp+Fh]
  __int64 v56; // [rsp+80h] [rbp+17h]
  char v57; // [rsp+D0h] [rbp+67h]
  int v58; // [rsp+E8h] [rbp+7Fh]

  *((_QWORD *)&v3 + 1) = a2;
  v5 = BYTE8(v3);
  v57 = 0;
  v6 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v3 = *(unsigned int *)(a1 + 412);
  v56 = v6;
  v7 = *(_QWORD *)(v6 + 40);
  v8 = gulPriorityToYieldPriorityBand[(_QWORD)v3];
  PerformanceFrequency.QuadPart = 0LL;
  v53 = v8;
  if ( !(_DWORD)v8 || (_DWORD)v8 == 3 )
  {
    return v3;
  }
  v9 = 0;
  if ( !*(_BYTE *)(v7 + 7078) )
  {
    v9 = a3;
  }
  v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v14 = *(_QWORD *)(v6 + 192);
  v55 = v10;
  QuadPart = v10.QuadPart;
  v50 = v8;
  v16 = v8;
  if ( !v14 && !v9 )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v12.QuadPart,
        v11.QuadPart,
        v13.QuadPart,
        *(_QWORD *)(v7 + 16),
        1,
        *(unsigned int *)(a1 + 412),
        v10.QuadPart,
        0LL,
        0LL);
      goto LABEL_67;
    }
    goto LABEL_42;
  }
  v17 = PerformanceFrequency.QuadPart;
  v18 = v10.QuadPart - v14;
  if ( !v5 && !v9 )
  {
    if ( is_mul_ok(v18, 0x989680uLL) )
    {
      *(_QWORD *)&v3 = v18 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      v34 = v3;
    }
    else
    {
      *(_QWORD *)&v3 = v18 / PerformanceFrequency.QuadPart;
      v12.QuadPart = 10000000 * (v18 / PerformanceFrequency.QuadPart);
      v34 = v12.QuadPart + 10000000 * (v18 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
    }
    if ( v34 < *(_QWORD *)(v7 + 3120) )
    {
      return v3;
    }
  }
  v52 = *(_DWORD *)(v7 + 4 * v16 + 228);
  v19 = v18 * v52;
  v3 = v19 * (unsigned __int128)0x47AE147AE147AE15uLL;
  v20 = v19 / 0x64;
  if ( !v20 && !v9 )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      LODWORD(v3) = McTemplateK0pqxxxx_EtwWriteTransfer(
                      v12.QuadPart,
                      *((__int64 *)&v3 + 1),
                      PerformanceFrequency.QuadPart,
                      *(_QWORD *)(v7 + 16),
                      2,
                      *(unsigned int *)(a1 + 412),
                      QuadPart - v14,
                      0LL,
                      0LL);
    }
    return v3;
  }
  if ( is_mul_ok(v20, 0x989680uLL) )
  {
    v21 = v20 * (unsigned __int128)0x989680uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
    v22 = v20 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
  }
  else
  {
    v21 = v20 % PerformanceFrequency.QuadPart;
    v12.QuadPart = 10000000 * (v20 / PerformanceFrequency.QuadPart);
    v22 = v12.QuadPart + 10000000 * (v20 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
  }
  v23 = *(_QWORD *)(v7 + 3104);
  if ( v22 > v23 )
  {
    if ( !v9 )
    {
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0pqxxxx_EtwWriteTransfer(
          v12.QuadPart,
          v21,
          PerformanceFrequency.QuadPart,
          *(_QWORD *)(v7 + 16),
          1,
          *(unsigned int *)(a1 + 412),
          QuadPart,
          v14,
          0LL);
        goto LABEL_66;
      }
      goto LABEL_49;
    }
  }
  else
  {
    v23 = *(_QWORD *)(v7 + 3112);
    if ( v22 >= v23 )
    {
      goto LABEL_15;
    }
  }
  v22 = v23;
  if ( is_mul_ok(v23, PerformanceFrequency.QuadPart) )
  {
    v20 = v23 * PerformanceFrequency.QuadPart / 0x989680;
  }
  else
  {
    v20 = PerformanceFrequency.QuadPart * (v23 / 0x989680) + PerformanceFrequency.QuadPart * (v23 % 0x989680) / 0x989680;
  }
LABEL_15:
  v24 = (1 << *(_DWORD *)(a1 + 412)) - 1;
  v58 = v24;
  if ( !*(_DWORD *)(v7 + 88) )
  {
LABEL_49:
    v16 = v50;
LABEL_42:
    v28 = 0;
    goto LABEL_25;
  }
  v25 = 0;
  do
  {
    v26 = *(__int64 **)(v7 + 696);
    if ( v25 < *(_DWORD *)(v7 + 768) )
    {
      v26 += v25;
    }
    v27 = *v26;
    if ( (v24 & *(_DWORD *)(v27 + 1896)) == 0 && (v24 & *(_DWORD *)(v27 + 1900)) == 0 )
    {
      goto LABEL_21;
    }
    v35 = v50;
    v51 = *(_QWORD *)(v27 + 8 * v50 + 2096);
    if ( v51 <= v18 * (100 - v52) / 0x64 && !v9 )
    {
      if ( (byte_14008C2C1 & 1) == 0 )
      {
LABEL_53:
        v24 = v58;
LABEL_21:
        v28 = v57;
        goto LABEL_22;
      }
      v54 = 0LL;
      if ( is_mul_ok(v18, 0x989680uLL) )
      {
        v37 = v18 * (unsigned __int128)0x989680uLL / v17;
      }
      else
      {
        v37 = 10000000 * (v18 / v17) + 10000000 * (v18 % v17) / v17;
      }
      v38 = v51;
      v39 = *(unsigned __int16 *)(v27 + 4);
      v54 = 0LL;
      if ( is_mul_ok(v51, 0x989680uLL) )
      {
        v40 = v51 * (unsigned __int128)0x989680uLL % v17;
        v41 = v51 * (unsigned __int128)0x989680uLL / v17;
      }
      else
      {
        v40 = v51 % v17;
        v38 = 10000000 * (v51 / v17);
        v41 = v38 + 10000000 * (v51 % v17) / v17;
      }
      LODWORD(v48) = 5;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v38,
        v40,
        v17,
        *(_QWORD *)(v7 + 16),
        v48,
        *(unsigned int *)(a1 + 412),
        v41,
        v39,
        v37);
LABEL_64:
      v17 = PerformanceFrequency.QuadPart;
      goto LABEL_53;
    }
    v28 = 1;
    *(_QWORD *)(v27 + 2136) = v20;
    *(_BYTE *)(v27 + 2152) = 1;
    *(_QWORD *)(v27 + 2128) = 0LL;
    *(_QWORD *)(v27 + 2144) = v22;
    v57 = 1;
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      v54 = 0LL;
      if ( is_mul_ok(v18, 0x989680uLL) )
      {
        v42 = v18 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v42 = 10000000 * (v18 / PerformanceFrequency.QuadPart)
            + 10000000 * (v18 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      v43 = *(_QWORD *)(v27 + 8 * v35 + 2096);
      v51 = *(unsigned __int16 *)(v27 + 4);
      v54 = 0LL;
      if ( is_mul_ok(v43, 0x989680uLL) )
      {
        v44 = v43 * (unsigned __int128)0x989680uLL % (unsigned __int64)PerformanceFrequency.QuadPart;
        v45 = v43 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v44 = v43 % PerformanceFrequency.QuadPart;
        v45 = 10000000 * (v43 / PerformanceFrequency.QuadPart)
            + 10000000 * (v43 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart;
      }
      LODWORD(v48) = 0;
      McTemplateK0pqxxxx_EtwWriteTransfer(
        v51,
        v44,
        v45,
        *(_QWORD *)(v7 + 16),
        v48,
        *(unsigned int *)(a1 + 412),
        v45,
        v51,
        v42);
      goto LABEL_64;
    }
    v17 = PerformanceFrequency.QuadPart;
    v24 = v58;
LABEL_22:
    ++v25;
  }
  while ( v25 < *(_DWORD *)(v7 + 88) );
  QuadPart = v55.QuadPart;
  if ( v28 && (v46 = (unsigned int)(*(_DWORD *)(a1 + 412) - 1), *(_DWORD *)(v7 + 224) = v46, (byte_14008C2C1 & 1) != 0) )
  {
    LODWORD(v48) = v46;
    McTemplateK0pqx_EtwWriteTransfer(v46, &EventYieldStartAdapter, v17, *(_QWORD *)(v7 + 16), v48, v22);
LABEL_66:
    v16 = v50;
LABEL_67:
    v28 = v57;
  }
  else
  {
    v16 = v50;
  }
LABEL_25:
  v29 = 0;
  if ( *(_DWORD *)(v7 + 88) )
  {
    v30 = v53;
    do
    {
      v31 = *(__int64 **)(v7 + 696);
      if ( v29 < *(_DWORD *)(v7 + 768) )
      {
        v31 += v29;
      }
      v32 = *v31;
      *(_QWORD *)(v32 + 8 * v16 + 2064) = 0LL;
      *(_QWORD *)(v32 + 8 * v16 + 2096) = 0LL;
      *(_QWORD *)(v32 + 8 * v16 + 2032) = QuadPart;
      v33 = *(_QWORD *)(v32 + 8LL * *(unsigned int *)(v32 + 1584) + 1592);
      if ( v33 && gulPriorityToYieldPriorityBand[*(unsigned int *)(v33 + 412)] >= v30 && QuadPart )
      {
        *(_QWORD *)(v32 + 8 * v16 + 2064) = QuadPart;
      }
      if ( v28
        && *(_BYTE *)(v32 + 2152)
        && !*(_QWORD *)(v32 + 2128)
        && v33
        && *(_DWORD *)(v33 + 412) <= *(_DWORD *)(v7 + 224) )
      {
        refreshed = VidSchiMonitorRefreshPeriodFromNode(v32);
        VidSchiStartNodeYield(v32, QuadPart, PerformanceFrequency.QuadPart, refreshed);
        v28 = v57;
      }
      ++v29;
    }
    while ( v29 < *(_DWORD *)(v7 + 88) );
  }
  LODWORD(v3) = v56;
  *(_QWORD *)(v56 + 192) = QuadPart;
  return v3;
}
