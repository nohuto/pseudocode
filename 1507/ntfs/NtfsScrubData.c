/*
 * XREFs of NtfsScrubData @ 0x1C0183BE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 *     WPP_SF_qxD @ 0x1C00341C4 (WPP_SF_qxD.c)
 *     NtfsScrubGetSystemScb @ 0x1C00383B4 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DxD @ 0x1C0038AE8 (WPP_SF_DxD.c)
 *     WPP_SF_qDDD @ 0x1C0038B48 (WPP_SF_qDDD.c)
 *     WPP_SF_qdxxD @ 0x1C0038C5C (WPP_SF_qdxxD.c)
 *     WPP_SF_qdxxxxD @ 0x1C0038CE0 (WPP_SF_qdxxxxD.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 SystemScb; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  int v9; // r13d
  unsigned __int32 v10; // ebx
  int v11; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __m128i *v15; // r12
  PDEVICE_OBJECT v16; // r10
  int v17; // eax
  int v18; // ecx
  __m128i *v19; // r15
  unsigned __int32 v20; // r8d
  unsigned __int16 v21; // cx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // r12d
  PDEVICE_OBJECT v26; // r10
  unsigned int v27; // r12d
  char v28; // r13
  __int32 v29; // r8d
  __int64 v30; // r9
  __int32 v31; // eax
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  size_t v34; // rbx
  unsigned int v35; // r12d
  __int64 v36; // [rsp+20h] [rbp-178h]
  int v37[2]; // [rsp+28h] [rbp-170h]
  __int64 v38; // [rsp+38h] [rbp-160h]
  __int64 v39; // [rsp+48h] [rbp-150h]
  char v40; // [rsp+50h] [rbp-148h]
  unsigned int v41; // [rsp+54h] [rbp-144h]
  NTSTATUS v42; // [rsp+54h] [rbp-144h]
  bool v43; // [rsp+59h] [rbp-13Fh]
  int v44; // [rsp+5Ch] [rbp-13Ch]
  unsigned __int32 v45; // [rsp+60h] [rbp-138h]
  __int64 v46; // [rsp+68h] [rbp-130h]
  __m128i v47[2]; // [rsp+70h] [rbp-128h] BYREF
  __int64 v48; // [rsp+90h] [rbp-108h]
  unsigned __int32 v49; // [rsp+98h] [rbp-100h]
  __int32 v50; // [rsp+9Ch] [rbp-FCh]
  __int64 v51; // [rsp+A0h] [rbp-F8h]
  __int32 v52; // [rsp+A8h] [rbp-F0h]
  __int32 v53; // [rsp+ACh] [rbp-ECh] BYREF
  _QWORD v54[2]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+C0h] [rbp-D8h] BYREF

  v40 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  SystemScb = *(_QWORD *)(v5 + 24);
  v48 = SystemScb;
  if ( SystemScb )
  {
    v46 = *(_QWORD *)(SystemScb + 176);
    v7 = *(_QWORD *)(v5 + 32);
    v51 = v7;
    v8 = *(_QWORD *)(SystemScb + 168);
    if ( !v7 )
      goto LABEL_7;
    v9 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v51 = 0LL;
    v9 = 1;
    v8 = v54[1];
  }
  v44 = v9;
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
LABEL_7:
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221311);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221312;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_DWORD *)(v46 + 6812) < 2u )
  {
    v10 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740679, 1221321);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221322;
    goto LABEL_11;
  }
  v43 = (*(_BYTE *)(v5 + 80) & 2) != 0;
  v13 = *(_DWORD *)(v4 + 16);
  v14 = *(_DWORD *)(v4 + 8);
  v41 = v14;
  if ( v13 < 0x50 )
  {
    v10 = -1073741578;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741578, 1221358);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221359;
    goto LABEL_11;
  }
  v15 = *(__m128i **)(a2 + 24);
  if ( v15->m128i_i32[0] != 896 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221366);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221367;
    goto LABEL_11;
  }
  if ( (v15->m128i_i32[1] & 1) != 0 && v13 < 0x70 )
  {
    v10 = -1073741579;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1221374);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221375;
    goto LABEL_11;
  }
  if ( v14 < 0x380 )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1221381);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221382;
    goto LABEL_11;
  }
  if ( (v15->m128i_i32[1] & 1) != 0 )
  {
    if ( v15[5].m128i_i32[0] != 32 )
    {
      v10 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1221398);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1221399;
      goto LABEL_11;
    }
    if ( (v15[5].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v10 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1221404);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1221405;
      goto LABEL_11;
    }
    v47[0] = v15[5];
    v47[1] = v15[6];
    if ( (v47[0].m128i_i8[4] & 1) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
      v37[0] = v47[1].m128i_i32[2];
      v47[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v47), 8));
      WPP_SF_DxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
        SystemScb,
        v47[1].m128i_i64[0],
        v47[1].m128i_i32[2]);
    }
  }
  else
  {
    memset(v47, 0, sizeof(v47));
    v47[0].m128i_i32[0] = 32;
    if ( v9 == 4 )
    {
      *(__int64 *)((char *)v47[0].m128i_i64 + 4) = 1LL;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids, 0);
    }
  }
  v16 = WPP_GLOBAL_Control;
LABEL_71:
  v17 = *(_DWORD *)(v8 + 160);
  if ( (v17 & 0x10000000) == 0 && (v17 & 0x20000) != 0 )
  {
    v10 = -1073740680;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740680, 1221468);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221469;
    goto LABEL_11;
  }
  if ( (*(_WORD *)(v51 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1221478);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221479;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v46 + 4) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = *(_DWORD *)(v46 + 4);
    if ( (v18 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1221496);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1221497;
      goto LABEL_11;
    }
    if ( (v18 & 0x8000001) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1221507);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1221508);
      return 3221226094LL;
    }
    if ( (v18 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1221516);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1221517;
      goto LABEL_11;
    }
    v16 = WPP_GLOBAL_Control;
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v10 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1221528);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221529;
    goto LABEL_11;
  }
  if ( *(_QWORD *)(SystemScb + 512) )
  {
    if ( v16 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v16 + 11) & 0x800000) != 0
      && *((_BYTE *)v16 + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)v16 + 3),
        0x12u,
        (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        *(_QWORD *)v37);
    }
    v10 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1221547);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1221548;
    goto LABEL_11;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v15->m128i_i32[1];
  v49 = v15->m128i_u32[2];
  v19 = *(__m128i **)(a2 + 24);
  if ( (v15->m128i_i32[1] & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids);
    }
    memset(v19, 0, 0x50uLL);
    v19->m128i_i32[0] = 896;
    *(_QWORD *)(a2 + 56) = 80LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v19 + 7;
  v19[7].m128i_i16[0] = 24;
  v20 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v41 > 0x380 )
  {
    v21 = v41 - 896;
    if ( v41 - 896 >= 0x4000 )
      v21 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v21 >> 4;
  }
  if ( v9 == 4 )
  {
    NtfsAcquireSharedVcb(a1, v46, 1);
    v40 = 1;
    if ( (*(_DWORD *)(v46 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1221643);
      v42 = -1073741202;
      goto LABEL_213;
    }
    SystemScb = NtfsScrubGetSystemScb((_QWORD *)v46, v47[0].m128i_i32[2]);
    v48 = SystemScb;
    if ( !SystemScb )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741579, 1221664);
      v42 = -1073741579;
      goto LABEL_213;
    }
  }
  v45 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      v22 = NtfsScrubDataInternal(
              a1,
              (__int64)Event,
              v47[1].m128i_i32[0],
              v47[1].m128i_i32[2],
              (__int64)v54,
              (__int64)&v53);
      v25 = v22;
      v42 = v22;
      if ( ((v22 + 0x80000000) & 0x80000000) != 0 || v22 == -1073741807 )
      {
        if ( *(int *)&Event[112] >= 0 && !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] )
        {
          v26 = WPP_GLOBAL_Control;
          goto LABEL_157;
        }
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v39) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v36) = *(_DWORD *)&Event[112];
          WPP_SF_qdxxxxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v23,
            v24,
            SystemScb,
            v36,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            *(_QWORD *)&Event[144],
            *(_QWORD *)&Event[136],
            v39);
          goto LABEL_156;
        }
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v38) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v36) = v22;
          WPP_SF_qdxxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
            v24,
            SystemScb,
            v36,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            v38);
LABEL_156:
          v26 = WPP_GLOBAL_Control;
        }
      }
LABEL_157:
      if ( v25 != -1073741807 )
        break;
      v27 = 0;
      v50 = 0;
      v28 = 0;
      if ( *(int *)&Event[112] < 0
        || *(_QWORD *)&Event[120]
        || *(_QWORD *)&Event[128]
        || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
      {
        v28 = 1;
        if ( v44 != 4 )
          goto LABEL_173;
        v27 = v47[0].m128i_i32[2] + 1;
        v50 = v47[0].m128i_i32[2] + 1;
        if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_D(*((_QWORD *)v26 + 3), 0x16u, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids, v27);
        }
      }
      if ( v44 != 4 )
      {
LABEL_173:
        SystemScb = 0LL;
        v48 = 0LL;
LABEL_174:
        memset(v19, 0, 0x50uLL);
        v19->m128i_i32[0] = 896;
        v19->m128i_i32[1] = SystemScb != 0;
        v19->m128i_i32[2] = *(_DWORD *)&Event[112];
        v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
        v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
        v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
        v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
        v19[3].m128i_i64[0] = v27;
        *(_QWORD *)(a2 + 56) = 80LL;
        v31 = v19->m128i_i32[1];
        if ( (v31 & 1) != 0 )
        {
          v32 = v47[0];
          v33 = v47[1];
          v19[3].m128i_i16[4] = 32;
          v19->m128i_i32[1] = v31 | 0x40000;
LABEL_210:
          v19[5] = v32;
          v19[6] = v33;
          *(_QWORD *)(a2 + 56) += 32LL;
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v19[3].m128i_i16[5] = 112;
            v19->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += 8LL;
            *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          }
        }
        else if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
        {
          v34 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
          memmove(&v19[5], *(const void **)&Event[152], v34);
          v19[3].m128i_i16[5] = 80;
          v19->m128i_i32[1] |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v34;
        }
        v42 = 0;
        goto LABEL_213;
      }
      SystemScb = NtfsScrubGetSystemScb((_QWORD *)v46, v47[0].m128i_i32[2] + 1);
      v48 = SystemScb;
      if ( SystemScb )
      {
        v47[0].m128i_i32[2] = v29;
        v47[1].m128i_i64[0] = v30;
        v47[1].m128i_i32[2] = v30;
        if ( !v28 )
          continue;
      }
      goto LABEL_174;
    }
    if ( v25 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v42, 1221878);
      goto LABEL_213;
    }
    v47[1].m128i_i64[0] = v54[0];
    v47[1].m128i_i32[2] = v53;
    ++v45;
    if ( v43 )
      break;
LABEL_187:
    if ( v49 && v45 >= v49
      || *(_BYTE *)(a2 + 68)
      || *(int *)&Event[112] < 0
      || *(_QWORD *)&Event[120]
      || *(_QWORD *)&Event[128]
      || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
    {
      v35 = 0;
      v52 = 0;
      if ( !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] || v44 != 4 )
        goto LABEL_203;
      v35 = v47[0].m128i_i32[2] + 1;
      v52 = v47[0].m128i_i32[2] + 1;
      if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_D(*((_QWORD *)v26 + 3), 0x17u, (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids, v35);
          v26 = WPP_GLOBAL_Control;
        }
LABEL_203:
        if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qDDD(*((_QWORD *)v26 + 3));
        }
      }
      memset(v19, 0, 0x50uLL);
      v19->m128i_i32[0] = 896;
      v19->m128i_i32[1] = 1;
      v19->m128i_i32[2] = *(_DWORD *)&Event[112];
      v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
      v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
      v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
      v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
      v19[3].m128i_i64[0] = v35;
      *(_QWORD *)(a2 + 56) = 80LL;
      v32 = v47[0];
      v33 = v47[1];
      v19[3].m128i_i16[4] = 32;
      v19->m128i_i32[1] |= 0x40000u;
      goto LABEL_210;
    }
  }
  if ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    SystemScb = v48;
    v26 = WPP_GLOBAL_Control;
    goto LABEL_187;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741749, 1221903);
  v42 = -1073741749;
LABEL_213:
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(v46 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(a1, v42, 1222016);
  NtfsExtendedCompleteRequestInternal(a1, a2, v42, a2 != 0, v42 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(0LL, v42, 1222018);
  return (unsigned int)v42;
}
