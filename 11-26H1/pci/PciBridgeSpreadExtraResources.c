/*
 * XREFs of PciBridgeSpreadExtraResources @ 0x14006E504
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDsidi @ 0x14001E640 (WPP_RECORDER_SF_qDsidi.c)
 *     WPP_RECORDER_SF_qD @ 0x14001ECD0 (WPP_RECORDER_SF_qD_ea_14001ECD0.c)
 *     WPP_RECORDER_SF_qDii @ 0x14001F194 (WPP_RECORDER_SF_qDii.c)
 *     WPP_RECORDER_SF_DDDii @ 0x14003152C (WPP_RECORDER_SF_DDDii.c)
 *     WPP_RECORDER_SF_DDDiii @ 0x14003166C (WPP_RECORDER_SF_DDDiii.c)
 *     WPP_RECORDER_SF_DDDiiii @ 0x1400317C4 (WPP_RECORDER_SF_DDDiiii.c)
 *     WPP_RECORDER_SF_DDDsii @ 0x140031944 (WPP_RECORDER_SF_DDDsii.c)
 *     WPP_RECORDER_SF_qDsiii @ 0x140031DC8 (WPP_RECORDER_SF_qDsiii.c)
 *     WPP_RECORDER_SF_qDsiiii @ 0x140031FC4 (WPP_RECORDER_SF_qDsiiii.c)
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x14006D9B0 (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x1400814E4 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1400A6BF4 (PciBridgeRevalidateSpreadResources.c)
 */

void __fastcall PciBridgeSpreadExtraResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r13d
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 ResourceHintBySlot; // rax
  unsigned __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // r15
  int v13; // eax
  unsigned __int64 LongestConsecutiveMemoryRangeAvailable; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdi
  unsigned int v22; // r12d
  unsigned __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdi
  int v31; // esi
  unsigned __int64 *v32; // r14
  __int64 v33; // rdi
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r8
  int v37; // edi
  unsigned __int64 *v38; // r13
  __int64 v39; // r15
  unsigned int v40; // r12d
  unsigned __int64 v41; // r14
  __int64 v42; // rax
  __int64 v43; // r8
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r12
  unsigned int v46; // eax
  __int64 v47; // rdx
  unsigned __int64 v48; // rax
  __int64 v49; // rax
  char v50; // al
  unsigned __int64 v51; // r8
  unsigned __int16 v52; // r9
  int Timeout; // [rsp+20h] [rbp-59h]
  int Timeouta; // [rsp+20h] [rbp-59h]
  __int64 v55; // [rsp+60h] [rbp-19h] BYREF
  __int64 v56; // [rsp+68h] [rbp-11h]
  _OWORD v57[6]; // [rsp+70h] [rbp-9h]
  __int64 v58; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v59; // [rsp+E8h] [rbp+6Fh]
  unsigned __int64 v60; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int64 v61; // [rsp+F8h] [rbp+7Fh]

  v4 = 0;
  v58 = 0LL;
  if ( *(_QWORD *)(a1 + 1336) )
  {
    v6 = *(_QWORD *)(a1 + 184);
    v57[0] = _mm_load_si128((const __m128i *)&_xmm);
    v7 = *((_QWORD *)&v57[0] + 1);
    v8 = *(_QWORD *)&v57[0];
    while ( v6 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(unsigned int *)(v6 + 36));
      a3 = ResourceHintBySlot;
      if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) )
      {
        if ( !*(_BYTE *)(ResourceHintBySlot + 71) )
        {
          if ( *(_QWORD *)(ResourceHintBySlot + 128) > v8 )
            v8 = *(_QWORD *)(ResourceHintBySlot + 128);
          *(_QWORD *)&v57[0] = v8;
        }
        if ( !*(_BYTE *)(ResourceHintBySlot + 72) )
        {
          v10 = *(_QWORD *)(ResourceHintBySlot + 160);
          if ( v10 > v7 )
            v7 = v10;
          *((_QWORD *)&v57[0] + 1) = v7;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDii(*(_QWORD *)(a1 + 1248), *(_DWORD *)(v6 + 36) & 0x1F, a3, 0x4Fu, Timeout);
        }
      }
      v6 = *(_QWORD *)(v6 + 152);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 1248), a2, a3, 0x50u, Timeout);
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_qDsiii(*(_QWORD *)(a1 + 1248), (__int64)"prefetch", a3, a4, Timeout);
        }
        if ( v15 )
        {
          v18 = ~(*(_QWORD *)((char *)v57 + v12) - 1LL) & (*(_QWORD *)((char *)v57 + v12) + v16 - 1);
          if ( v18 <= v17 )
          {
            v15 = v17 - v18 + 1;
            if ( v15 < 0x100000 )
              v15 = 0LL;
          }
          else
          {
            v15 = 0LL;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_qDsiiii(*(_QWORD *)(a1 + 1248), (__int64)"prefetch", a3, a4, Timeout);
        }
      }
      else
      {
        LOBYTE(a3) = v11 == 0;
        LongestConsecutiveMemoryRangeAvailable = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                                   a1 + 1400,
                                                   *(_QWORD *)((char *)v57 + v12),
                                                   a3,
                                                   &v58);
        v15 = *(_QWORD *)((v11 != 0 ? 0x20 : 0) + *(_QWORD *)(a1 + 1336) + 216LL);
        if ( v15 > LongestConsecutiveMemoryRangeAvailable )
          v15 = LongestConsecutiveMemoryRangeAvailable;
      }
      v19 = v12;
      ++v11;
      v12 += 8LL;
      *(__int64 *)((char *)&v55 + v19) = v15;
    }
    while ( v11 < 2 );
    v20 = v56;
    v21 = v55;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_qDii(*(_QWORD *)(a1 + 1248), (__int64)"prefetch", a3, 0x53u, Timeout);
    }
    if ( v21 || v20 )
    {
      v60 = 0LL;
      v57[0] = 0LL;
      v22 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
      v24 = *(_QWORD *)(a1 + 184);
      if ( !v24 )
        goto LABEL_121;
      v25 = *((_QWORD *)&v57[0] + 1);
      v26 = *(_QWORD *)&v57[0];
      do
      {
        v27 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(unsigned int *)(v24 + 36));
        v30 = v27;
        if ( v27 )
        {
          if ( *(_QWORD *)(v27 + 96) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 1248),
                *(_QWORD *)(v27 + 96),
                *(_DWORD *)(v24 + 36) & 0x1F,
                0x54u,
                Timeouta);
            }
            v26 += *(_QWORD *)(v30 + 96);
            *(_QWORD *)&v57[0] = v26;
          }
          if ( *(_QWORD *)(v30 + 104) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              WPP_RECORDER_SF_DDDiii(
                *(_QWORD *)(a1 + 1248),
                *(_QWORD *)(v30 + 104),
                *(_DWORD *)(v24 + 36) & 0x1F,
                0x55u,
                Timeouta);
            }
            v25 += *(_QWORD *)(v30 + 104);
            *((_QWORD *)&v57[0] + 1) = v25;
          }
          if ( *(_BYTE *)(v30 + 70) )
          {
            ++v22;
            *(_WORD *)(v30 + 71) = 0;
            ++v4;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              WPP_RECORDER_SF_DDDiiii(*(_QWORD *)(a1 + 1248), *(_DWORD *)(v24 + 36) & 0x1F, v28, v29, Timeouta);
            }
          }
          else
          {
            if ( !*(_BYTE *)(v30 + 112) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 1248),
                  *(_QWORD *)(v30 + 120),
                  *(_DWORD *)(v24 + 36) & 0x1F,
                  0x57u,
                  Timeouta);
              }
              v26 += *(_QWORD *)(v30 + 120);
              *(_QWORD *)&v57[0] = v26;
            }
            if ( !*(_BYTE *)(v30 + 144) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                WPP_RECORDER_SF_DDDiii(
                  *(_QWORD *)(a1 + 1248),
                  *(_QWORD *)(v30 + 152),
                  *(_DWORD *)(v24 + 36) & 0x1F,
                  0x58u,
                  Timeouta);
              }
              v25 += *(_QWORD *)(v30 + 152);
              *((_QWORD *)&v57[0] + 1) = v25;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              WPP_RECORDER_SF_DDDii(*(_QWORD *)(a1 + 1248), *(_DWORD *)(v24 + 36) & 0x1F, v28, 0x59u, Timeouta);
            }
          }
        }
        v24 = *(_QWORD *)(v24 + 152);
      }
      while ( v24 );
      v60 = __PAIR64__(v4, v22);
      if ( v22 || v4 )
      {
        v31 = 0;
        v32 = &v60;
        v33 = 0LL;
        do
        {
          v34 = *(__int64 *)((char *)&v55 + v33);
          v35 = *(_QWORD *)((char *)v57 + v33);
          if ( v34 <= v35 )
            v36 = 0LL;
          else
            v36 = v34 - v35;
          *(__int64 *)((char *)&v55 + v33) = v36;
          v23 = v36 % *(unsigned int *)v32;
          *(_QWORD *)((char *)&v57[1] + v33) = v36 / *(unsigned int *)v32;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 1248), v23, v36, 0x5Bu, Timeouta);
          }
          ++v31;
          v32 = (unsigned __int64 *)((char *)v32 + 4);
          v33 += 8LL;
        }
        while ( v31 < 2 );
LABEL_88:
        if ( !v22 && !v4 )
          goto LABEL_124;
        if ( v55 || v56 )
        {
          v37 = 0;
          v38 = &v60;
          v39 = 0LL;
LABEL_93:
          v40 = *(_DWORD *)v38;
          v23 = 0LL;
          LOBYTE(v58) = 1;
          v61 = 0LL;
          v59 = v40;
          if ( !v40 )
            goto LABEL_115;
          v41 = *(_QWORD *)(a1 + 184);
          if ( !v41 )
          {
LABEL_114:
            PciBridgeSpreadExtraResourcesApplyAverage((_QWORD *)a1, v37, *((_QWORD *)&v57[1] + v39), *(&v55 + v39), v23);
            *(_DWORD *)v38 = 0;
            goto LABEL_115;
          }
          while ( 1 )
          {
            v42 = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 1336), *(unsigned int *)(v41 + 36));
            v43 = v42;
            if ( v42 && *(_BYTE *)(v42 + 70) && !*(_BYTE *)(v39 + v42 + 71) )
            {
              v44 = *((_QWORD *)&v57[1] + v39);
              v23 = v41;
              v61 = v41;
              v45 = *(_QWORD *)((v37 != 0 ? 0x20 : 0) + v42 + 120);
              if ( v45 > v44 )
              {
                v46 = v59 - 1;
                *(_BYTE *)(v39 + v43 + 71) = 1;
                v59 = v46;
                *(_DWORD *)v38 = v46;
                v47 = v37 != 0 ? 0x20 : 0;
                *(_OWORD *)(v47 + v43 + 208) = *(_OWORD *)(v47 + v43 + 112);
                *(_OWORD *)(v47 + v43 + 224) = *(_OWORD *)(v47 + v43 + 128);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  WPP_RECORDER_SF_DDDsii(*(_QWORD *)(a1 + 1248), *(_DWORD *)(v41 + 36) & 0x1F, v43, v44, Timeouta);
                }
                v48 = *(&v55 + v39);
                if ( v48 <= v45 )
                  v49 = 0LL;
                else
                  v49 = v48 - v45;
                *(&v55 + v39) = v49;
                v23 = v41;
                v50 = 0;
                LOBYTE(v58) = 0;
                goto LABEL_108;
              }
            }
            else
            {
              v23 = v61;
            }
            v50 = v58;
LABEL_108:
            v41 = *(_QWORD *)(v41 + 152);
            if ( !v41 )
            {
              if ( v50 )
                goto LABEL_114;
              if ( v59 )
              {
                v51 = *(&v55 + v39);
                v23 = v51 % v59;
                *((_QWORD *)&v57[1] + v39) = v51 / v59;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  WPP_RECORDER_SF_qDsidi(*(_QWORD *)(a1 + 1248), (__int64)"prefetch", v51, 0x5Eu, Timeouta);
                }
              }
LABEL_115:
              ++v37;
              ++v39;
              v38 = (unsigned __int64 *)((char *)v38 + 4);
              if ( v37 >= 2 )
              {
                v4 = HIDWORD(v60);
                v22 = v60;
                goto LABEL_88;
              }
              goto LABEL_93;
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          goto LABEL_124;
        }
        v52 = 92;
      }
      else
      {
LABEL_121:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          goto LABEL_124;
        }
        v52 = 90;
      }
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1248),
        4u,
        4u,
        v52,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        a1,
        *(_DWORD *)(a1 + 324));
LABEL_124:
      PciBridgeRevalidateSpreadResources(a1, v23);
      KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
