/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PoSetProcessorQos
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  __int64 v5; // rcx
  char v7; // r9
  __int64 v8; // rbx
  signed int v9; // esi
  int v10; // edx
  int v11; // eax
  char v12; // r15
  __int64 v13; // r8
  __int16 v14; // bx
  __int16 v15; // ax
  volatile signed __int32 *v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  signed __int64 v24; // rdx
  __int64 v25; // r9
  signed __int64 v26; // rcx
  signed __int64 v27; // rbx
  __int128 v28; // rt0
  unsigned __int8 v29; // tt
  bool v30; // zf
  const EVENT_DESCRIPTOR *v31; // r11
  __int64 *p_Keyword; // r8
  unsigned __int8 *p_Level; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int8 v37; // dl
  __int64 v38; // r9
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  int v43; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  int *v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  int *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  __int64 v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  __int64 v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  __int64 v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  __int64 v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  __int64 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  int *v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  int *v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  int *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  __int64 v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  __int64 v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]

  v5 = *(_QWORD *)(a1 + 35400);
  v7 = a3;
  v8 = *(_QWORD *)(a1 + 35392);
  if ( PpmPerfQosEnabled )
  {
    v9 = *(_DWORD *)(a1 + 35544);
  }
  else
  {
    v9 = 0;
  }
  v10 = *(_DWORD *)(v8 + 868);
  if ( v9 == *(_DWORD *)(a1 + 35548) )
  {
    v12 = 0;
    if ( *(_DWORD *)(v5 + 144) == v10 )
    {
      goto LABEL_9;
    }
    if ( v9 )
    {
      if ( *(_BYTE *)(v8 + 499) && (struct _KPRCB *)a1 != KeGetCurrentPrcb() )
      {
        return 0;
      }
      a2 = 1;
    }
    *(_DWORD *)(v5 + 144) = v10;
    goto LABEL_14;
  }
  if ( !*(_BYTE *)(v8 + 499) || (struct _KPRCB *)a1 == KeGetCurrentPrcb() )
  {
    v11 = *(unsigned __int16 *)(a1 + 35552);
    if ( !_bittest(&v11, v9) || *(_DWORD *)(v5 + 144) != v10 )
    {
      v7 = 1;
      *(_DWORD *)(v5 + 144) = v10;
      a2 = 1;
    }
    *(_DWORD *)(a1 + 35548) = v9;
    v12 = 1;
LABEL_9:
    if ( !v7 )
    {
LABEL_48:
      if ( !v12 )
      {
        return 1;
      }
LABEL_49:
      v30 = *(_BYTE *)(a1 + 35464) == 0;
      v46 = *(_DWORD *)(a1 + 35548);
      v45 = a2;
      v44 = 0;
      v43 = 0;
      v42 = 0;
      v41 = 0;
      if ( v30 )
      {
        v31 = (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
        p_Keyword = &qword_140014508;
        v40 = *(_DWORD *)(*(_QWORD *)(a1 + 35400) + 20LL);
        v51 = &v41;
        p_Level = (unsigned __int8 *)&dword_140014504;
        v41 = v40;
        v52 = 4LL;
      }
      else
      {
        v31 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
        LOWORD(v41) = *(unsigned __int8 *)(a1 + 208);
        p_Keyword = (__int64 *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Keyword;
        BYTE2(v41) = *(_BYTE *)(a1 + 209);
        v51 = &v41;
        p_Level = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Level;
        v52 = 3LL;
      }
      if ( PpmEtwRegistered && PpmEtwHandle )
      {
        if ( (v36 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v36 + 96))
          && ((v37 = *(_BYTE *)(v36 + 100), *p_Level <= v37) || !v37)
          && ((v38 = *p_Keyword, (*(_DWORD *)(v36 + 104) & 0x40) != 0) && !v38
           || (v38 & *(_QWORD *)(v36 + 112)) != 0 && (v38 & *(_QWORD *)(v36 + 120)) == *(_QWORD *)(v36 + 120))
          || *(_WORD *)(PpmEtwHandle + 102)
          && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, *p_Level, *p_Keyword) )
        {
          v39 = *(_QWORD *)(a1 + 35400);
          v42 = *(_DWORD *)(v39 + 64);
          v43 = *(_DWORD *)(v39 + 84);
          UserData.Ptr = (ULONGLONG)&v42;
          v49 = &v43;
          v53 = v39 + 80;
          v55 = v39 + 96;
          v57 = v39 + 88;
          v59 = v39 + 92;
          v61 = v39 + 100;
          v63 = v39 + 104;
          *(_QWORD *)&UserData.Size = 4LL;
          v50 = 4LL;
          v54 = 4LL;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 4LL;
          v62 = 4LL;
          v64 = 4LL;
          v44 = *(unsigned __int8 *)(v39 + 136);
          v65 = &v44;
          v67 = &v45;
          v69 = &v46;
          v66 = 4LL;
          v73 = v39 + 108;
          v68 = 4LL;
          v70 = 4LL;
          v71 = v39 + 72;
          v72 = 8LL;
          v74 = 4LL;
          EtwWriteEx(PpmEtwHandle, v31, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
      }
      return 1;
    }
LABEL_14:
    if ( a3 )
    {
      *(_DWORD *)(v5 + 144) = 0;
    }
    *(_DWORD *)(v5 + 156) = *(_DWORD *)(v5 + 80);
    *(_DWORD *)(v5 + 152) = *(_DWORD *)(v5 + 84);
    v13 = v8 + 80LL * v9;
    if ( *(_BYTE *)(v13 + 944) )
    {
      *(_DWORD *)(v5 + 148) = -1;
    }
    else
    {
      *(_DWORD *)(v5 + 148) = *(_DWORD *)(v8 + 80LL * v9 + 888);
    }
    *(_OWORD *)(v5 + 64) = *(_OWORD *)(v13 + 872);
    *(_OWORD *)(v5 + 80) = *(_OWORD *)(v13 + 888);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)(v13 + 904);
    *(_OWORD *)(v5 + 112) = *(_OWORD *)(v13 + 920);
    *(_OWORD *)(v5 + 128) = *(_OWORD *)(v13 + 936);
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 8), v5 + 64, a2, a3);
    if ( PopHeteroSystem )
    {
      v14 = *(_WORD *)(v8 + 2LL * v9 + 852);
      v15 = *(_WORD *)(a1 + 35552);
      if ( v14 != v15 )
      {
        *(_WORD *)(a1 + 35552) = v14;
        v16 = *(volatile signed __int32 **)(a1 + 192);
        if ( (v14 & 1) != (v15 & 1) )
        {
          v17 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 1) != 0 )
          {
            _interlockedbittestandset64(v16 + 64, v17);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 64, v17);
          }
        }
        if ( ((v14 & 2) != 0) != ((v15 & 2) != 0) )
        {
          v18 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 2) != 0 )
          {
            _interlockedbittestandset64(v16 + 66, v18);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 66, v18);
          }
        }
        if ( ((v14 & 4) != 0) != ((v15 & 4) != 0) )
        {
          v19 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 4) != 0 )
          {
            _interlockedbittestandset64(v16 + 68, v19);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 68, v19);
          }
        }
        if ( ((v14 & 8) != 0) != ((v15 & 8) != 0) )
        {
          v20 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 8) != 0 )
          {
            _interlockedbittestandset64(v16 + 70, v20);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 70, v20);
          }
        }
        if ( ((v14 & 0x10) != 0) != ((v15 & 0x10) != 0) )
        {
          v21 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 0x10) != 0 )
          {
            _interlockedbittestandset64(v16 + 72, v21);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 72, v21);
          }
        }
        if ( ((v14 & 0x20) != 0) != ((v15 & 0x20) != 0) )
        {
          v22 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 0x20) != 0 )
          {
            _interlockedbittestandset64(v16 + 74, v22);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 74, v22);
          }
        }
        if ( ((v14 & 0x40) != 0) != ((v15 & 0x40) != 0) )
        {
          v23 = *(unsigned __int8 *)(a1 + 209);
          if ( (v14 & 0x40) != 0 )
          {
            _interlockedbittestandset64(v16 + 76, v23);
          }
          else
          {
            _interlockedbittestandreset64(v16 + 76, v23);
          }
        }
      }
    }
    v47 = *(_OWORD *)(*(_QWORD *)(a1 + 192) + 320LL);
    v24 = *((_QWORD *)&v47 + 1);
    v25 = v47;
    do
    {
      v26 = v24;
      if ( (unsigned int)(v9 - 5) <= 1 || v9 == 2 || v9 == 1 && !KiDisableMediumQosGrouping )
      {
        v35 = *(_QWORD *)(a1 + 36640);
        v27 = *(_QWORD *)(a1 + 200) | v25;
        if ( (v27 & v35) == v35 )
        {
          v26 = v35 | v24;
        }
      }
      else
      {
        v27 = ~*(_QWORD *)(a1 + 200) & v25;
        v26 = ~*(_QWORD *)(a1 + 36640) & v24;
      }
      *(_QWORD *)&v28 = v25;
      *((_QWORD *)&v28 + 1) = v24;
      v29 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 320LL),
              v26,
              v27,
              (signed __int64 *)&v28);
      v24 = *((_QWORD *)&v28 + 1);
      v25 = v28;
      v47 = v28;
    }
    while ( !v29 );
    if ( !a3 )
    {
      goto LABEL_49;
    }
    goto LABEL_48;
  }
  return 0;
}
