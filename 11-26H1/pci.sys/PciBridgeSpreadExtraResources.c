/*
 * XREFs of PciBridgeSpreadExtraResources
 * Callers:
 *     PciProcessBus
 * Callees:
 *     PciBridgeRevalidateSpreadResources
 *     PciBridgeSpreadExtraResourcesApplyAverage
 *     PciFindResourceHintBySlot
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable
 *     WPP_RECORDER_SF_DDDii
 *     WPP_RECORDER_SF_DDDiii
 *     WPP_RECORDER_SF_DDDiiii
 *     WPP_RECORDER_SF_DDDsii
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDii
 *     WPP_RECORDER_SF_qDsidi
 *     WPP_RECORDER_SF_qDsiii
 *     WPP_RECORDER_SF_qDsiiii
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r13d
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 *ResourceHintBySlot; // rax
  unsigned __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // r15
  int v13; // eax
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  const char *v18; // rax
  unsigned __int64 v19; // rsi
  const char *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdi
  unsigned int v24; // r12d
  __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // r15
  __int64 *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 *v31; // rdi
  int v32; // esi
  unsigned __int64 *v33; // r14
  __int64 v34; // rdi
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rdx
  const char *v39; // rcx
  int v40; // edi
  unsigned __int64 *v41; // r13
  __int64 v42; // r15
  unsigned int v43; // r12d
  __int64 v44; // rdx
  __int64 v45; // r14
  __int64 *v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // r12
  unsigned int v50; // eax
  __int64 v51; // rdx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  char v54; // al
  unsigned __int64 v55; // r8
  const char *v56; // rcx
  USHORT v57; // r9
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  __int64 v60; // [rsp+30h] [rbp-49h]
  char v61[8]; // [rsp+60h] [rbp-19h] BYREF
  char v62[8]; // [rsp+68h] [rbp-11h]
  char v63[16]; // [rsp+70h] [rbp-9h]
  char v64[8]; // [rsp+80h] [rbp+7h]
  unsigned __int64 v65; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v66; // [rsp+E8h] [rbp+6Fh]
  unsigned __int64 v67; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v68; // [rsp+F8h] [rbp+7Fh]

  v4 = 0;
  v65 = 0LL;
  if ( *(_QWORD *)(a1 + 1336) )
  {
    v6 = *(_QWORD *)(a1 + 184);
    *(__m128i *)v63 = _mm_load_si128((const __m128i *)&_xmm);
    v7 = *(_QWORD *)&v63[8];
    v8 = *(_QWORD *)v63;
    while ( v6 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(_DWORD *)(v6 + 36));
      a3 = (__int64)ResourceHintBySlot;
      if ( ResourceHintBySlot && *((_BYTE *)ResourceHintBySlot + 70) )
      {
        if ( !*((_BYTE *)ResourceHintBySlot + 71) )
        {
          if ( ResourceHintBySlot[16] > v8 )
          {
            v8 = ResourceHintBySlot[16];
          }
          *(_QWORD *)v63 = v8;
        }
        if ( !*((_BYTE *)ResourceHintBySlot + 72) )
        {
          v10 = ResourceHintBySlot[20];
          if ( v10 > v7 )
          {
            v7 = v10;
          }
          *(_QWORD *)&v63[8] = v7;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDii(
            *(PVOID *)(a1 + 1248),
            *(_DWORD *)(v6 + 36) & 0x1F,
            a3,
            0x4Fu,
            Timeout,
            *(_DWORD *)(v6 + 32));
        }
      }
      v6 = *(_QWORD *)(v6 + 152);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDii(*(PVOID *)(a1 + 1248), a2, a3, 0x50u, Timeout);
    }
    v11 = 0;
    v12 = 0LL;
    do
    {
      v13 = *(_DWORD *)(a1 + 1592);
      if ( (v13 & 1) == 0 || (v13 & 2) != 0 )
      {
        if ( v11 )
        {
          v16 = *(_QWORD *)(a1 + 1096);
          v15 = *(_QWORD *)(a1 + 1104);
        }
        else
        {
          v16 = *(unsigned int *)(a1 + 1088);
          v15 = *(unsigned int *)(a1 + 1092);
        }
        v17 = v16 + v15 - 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v18 = "memory";
          if ( v11 )
          {
            v18 = "prefetch";
          }
          WPP_RECORDER_SF_qDsiii(
            *(PVOID *)(a1 + 1248),
            (__int64)"prefetch",
            a3,
            a4,
            Timeout,
            a1,
            *(_DWORD *)(a1 + 324),
            v18);
        }
        if ( v15 )
        {
          v19 = ~(*(_QWORD *)&v63[v12] - 1LL) & (*(_QWORD *)&v63[v12] + v16 - 1);
          if ( v19 <= v17 )
          {
            v15 = v17 - v19 + 1;
            if ( v15 < 0x100000 )
            {
              v15 = 0LL;
            }
          }
          else
          {
            v15 = 0LL;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v20 = "memory";
          if ( v11 )
          {
            v20 = "prefetch";
          }
          WPP_RECORDER_SF_qDsiiii(
            *(PVOID *)(a1 + 1248),
            (__int64)"prefetch",
            a3,
            a4,
            Timeout,
            a1,
            *(_DWORD *)(a1 + 324),
            v20);
        }
      }
      else
      {
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                   a1 + 1400,
                                                   *(_QWORD *)&v63[v12],
                                                   v11 == 0,
                                                   &v65);
        v15 = *(_QWORD *)((v11 != 0 ? 0x20 : 0) + *(_QWORD *)(a1 + 1336) + 216LL);
        if ( v15 > LongestConsecutiveMemoryRangeAvailable )
        {
          v15 = LongestConsecutiveMemoryRangeAvailable;
        }
      }
      v21 = v12;
      ++v11;
      v12 += 8LL;
      *(_QWORD *)&v61[v21] = v15;
    }
    while ( v11 < 2 );
    v22 = *(_QWORD *)v62;
    v23 = *(_QWORD *)v61;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDii(*(PVOID *)(a1 + 1248), (__int64)"prefetch", a3, 0x53u, Timeout);
    }
    if ( v23 || v22 )
    {
      v67 = 0LL;
      *(_OWORD *)v63 = 0LL;
      v24 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
      v25 = *(_QWORD *)(a1 + 184);
      if ( !v25 )
      {
        goto LABEL_129;
      }
      v26 = *(_QWORD *)&v63[8];
      v27 = *(_QWORD *)v63;
      do
      {
        v28 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(_DWORD *)(v25 + 36));
        v31 = v28;
        if ( v28 )
        {
          if ( v28[12] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 1248),
                v28[12],
                *(_DWORD *)(v25 + 36) & 0x1F,
                0x54u,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_BYTE *)(v25 + 36) & 0x1F);
            }
            v27 += v31[12];
            *(_QWORD *)v63 = v27;
          }
          if ( v31[13] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiii(
                *(PVOID *)(a1 + 1248),
                v31[13],
                *(_DWORD *)(v25 + 36) & 0x1F,
                0x55u,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_BYTE *)(v25 + 36) & 0x1F);
            }
            v26 += v31[13];
            *(_QWORD *)&v63[8] = v26;
          }
          if ( *((_BYTE *)v31 + 70) )
          {
            ++v24;
            *(_WORD *)((char *)v31 + 71) = 0;
            ++v4;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDiiii(
                *(PVOID *)(a1 + 1248),
                *(_DWORD *)(v25 + 36) & 0x1F,
                v29,
                v30,
                Timeouta,
                *(_DWORD *)(v25 + 32),
                *(_DWORD *)(v25 + 36) & 0x1F,
                (unsigned __int8)*(_DWORD *)(v25 + 36) >> 5);
            }
          }
          else
          {
            if ( !*((_BYTE *)v31 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 1248),
                  v31[15],
                  *(_DWORD *)(v25 + 36) & 0x1F,
                  0x57u,
                  Timeouta,
                  *(_DWORD *)(v25 + 32),
                  *(_BYTE *)(v25 + 36) & 0x1F);
              }
              v27 += v31[15];
              *(_QWORD *)v63 = v27;
            }
            if ( !*((_BYTE *)v31 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(PVOID *)(a1 + 1248),
                  v31[19],
                  *(_DWORD *)(v25 + 36) & 0x1F,
                  0x58u,
                  Timeouta,
                  *(_DWORD *)(v25 + 32),
                  *(_BYTE *)(v25 + 36) & 0x1F);
              }
              v26 += v31[19];
              *(_QWORD *)&v63[8] = v26;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DDDii(
                *(PVOID *)(a1 + 1248),
                *(_DWORD *)(v25 + 36) & 0x1F,
                v29,
                0x59u,
                Timeouta,
                *(_DWORD *)(v25 + 32));
            }
          }
        }
        v25 = *(_QWORD *)(v25 + 152);
      }
      while ( v25 );
      v67 = __PAIR64__(v4, v24);
      if ( v24 || v4 )
      {
        v32 = 0;
        v33 = &v67;
        v34 = 0LL;
        do
        {
          v35 = *(_QWORD *)&v61[v34];
          v36 = *(_QWORD *)&v63[v34];
          if ( v35 <= v36 )
          {
            v37 = 0LL;
          }
          else
          {
            v37 = v35 - v36;
          }
          *(_QWORD *)&v61[v34] = v37;
          v38 = v37 % *(unsigned int *)v33;
          *(_QWORD *)&v64[v34] = v37 / *(unsigned int *)v33;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v39 = "memory";
            if ( v32 )
            {
              v39 = "prefetch";
            }
            WPP_RECORDER_SF_qDsidi(*(PVOID *)(a1 + 1248), v38, v37, 0x5Bu, Timeouta, a1, *(_DWORD *)(a1 + 324), v39);
          }
          ++v32;
          v33 = (unsigned __int64 *)((char *)v33 + 4);
          v34 += 8LL;
        }
        while ( v32 < 2 );
LABEL_94:
        if ( !v24 && !v4 )
        {
          goto LABEL_132;
        }
        if ( *(_QWORD *)v61 || *(_QWORD *)v62 )
        {
          v40 = 0;
          v41 = &v67;
          v42 = 0LL;
LABEL_99:
          v43 = *(_DWORD *)v41;
          v44 = 0LL;
          LOBYTE(v65) = 1;
          v68 = 0LL;
          v66 = v43;
          if ( !v43 )
          {
            goto LABEL_123;
          }
          v45 = *(_QWORD *)(a1 + 184);
          if ( !v45 )
          {
LABEL_122:
            PciBridgeSpreadExtraResourcesApplyAverage(a1, v40, *(_QWORD *)&v64[8 * v42], *(_QWORD *)&v61[8 * v42], v44);
            *(_DWORD *)v41 = 0;
            goto LABEL_123;
          }
          while ( 1 )
          {
            v46 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(_DWORD *)(v45 + 36));
            v47 = (__int64)v46;
            if ( v46 && *((_BYTE *)v46 + 70) && !*((_BYTE *)v46 + v42 + 71) )
            {
              v48 = *(_QWORD *)&v64[8 * v42];
              v44 = v45;
              v68 = v45;
              v49 = *(__int64 *)((char *)v46 + (v40 != 0 ? 0x20 : 0) + 120);
              if ( v49 > v48 )
              {
                v50 = v66 - 1;
                *(_BYTE *)(v42 + v47 + 71) = 1;
                v66 = v50;
                *(_DWORD *)v41 = v50;
                v51 = v40 != 0 ? 0x20 : 0;
                *(_OWORD *)(v51 + v47 + 208) = *(_OWORD *)(v51 + v47 + 112);
                *(_OWORD *)(v51 + v47 + 224) = *(_OWORD *)(v51 + v47 + 128);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_DDDsii(
                    *(PVOID *)(a1 + 1248),
                    *(_DWORD *)(v45 + 36) & 0x1F,
                    v47,
                    v48,
                    Timeouta,
                    *(_DWORD *)(v45 + 32),
                    *(_DWORD *)(v45 + 36) & 0x1F);
                }
                v52 = *(_QWORD *)&v61[8 * v42];
                if ( v52 <= v49 )
                {
                  v53 = 0LL;
                }
                else
                {
                  v53 = v52 - v49;
                }
                *(_QWORD *)&v61[8 * v42] = v53;
                v44 = v45;
                v54 = 0;
                LOBYTE(v65) = 0;
                goto LABEL_114;
              }
            }
            else
            {
              v44 = v68;
            }
            v54 = v65;
LABEL_114:
            v45 = *(_QWORD *)(v45 + 152);
            if ( !v45 )
            {
              if ( v54 )
              {
                goto LABEL_122;
              }
              if ( v66 )
              {
                v55 = *(_QWORD *)&v61[8 * v42];
                *(_QWORD *)&v64[8 * v42] = v55 / v66;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  v56 = "memory";
                  if ( v40 )
                  {
                    v56 = "prefetch";
                  }
                  WPP_RECORDER_SF_qDsidi(
                    *(PVOID *)(a1 + 1248),
                    (__int64)"prefetch",
                    v55,
                    0x5Eu,
                    Timeouta,
                    a1,
                    *(_DWORD *)(a1 + 324),
                    v56);
                }
              }
LABEL_123:
              ++v40;
              ++v42;
              v41 = (unsigned __int64 *)((char *)v41 + 4);
              if ( v40 >= 2 )
              {
                v4 = HIDWORD(v67);
                v24 = v67;
                goto LABEL_94;
              }
              goto LABEL_99;
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
          goto LABEL_132;
        }
        v57 = 92;
      }
      else
      {
LABEL_129:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
          goto LABEL_132;
        }
        v57 = 90;
      }
      LODWORD(v60) = *(_DWORD *)(a1 + 324);
      WPP_RECORDER_SF_qD(
        *(PVOID *)(a1 + 1248),
        4u,
        4u,
        v57,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        a1,
        v60);
LABEL_132:
      PciBridgeRevalidateSpreadResources(a1);
      KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
