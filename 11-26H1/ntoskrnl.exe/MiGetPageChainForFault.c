/*
 * XREFs of MiGetPageChainForFault
 * Callers:
 *     MiDetermineThreadFaultCluster
 * Callees:
 *     ExAcquireRundownProtection_0
 *     MiGetPageChain
 *     MiReleaseFreshPage
 */

__int64 __fastcall MiGetPageChainForFault(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        unsigned __int64 a9,
        int a10,
        __int64 a11)
{
  unsigned __int64 v12; // r14
  __int128 v14; // xmm6
  unsigned __int64 v15; // xmm7_8
  _QWORD *v16; // rsi
  int v17; // r11d
  __int64 v18; // r10
  __int64 v19; // r9
  unsigned __int32 v20; // r11d
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int IdealGlobalNode; // eax
  __int64 v24; // rdx
  unsigned __int8 i; // r8
  int v26; // eax
  __int64 result; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v31; // [rsp+30h] [rbp-B1h]
  __int128 v32; // [rsp+38h] [rbp-A9h]
  unsigned __int64 v33; // [rsp+48h] [rbp-99h]
  _QWORD v34[3]; // [rsp+58h] [rbp-89h] BYREF
  int v35; // [rsp+70h] [rbp-71h]
  __m128i v36[7]; // [rsp+74h] [rbp-6Dh] BYREF
  __int64 v37; // [rsp+128h] [rbp+47h]
  __int64 v38; // [rsp+130h] [rbp+4Fh]
  __int64 v39; // [rsp+138h] [rbp+57h]
  _QWORD *v40; // [rsp+168h] [rbp+87h]

  v39 = a3;
  v38 = a2;
  v37 = a1;
  v12 = 0LL;
  v14 = 0LL;
  v30 = 0LL;
  memset(v36, 0, 84);
  v33 = 0LL;
  v15 = 0LL;
  v40 = (_QWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  v16 = 0LL;
  v32 = 0LL;
  while ( 1 )
  {
    v17 = 0;
    v18 = *(_QWORD *)(a1 + 96);
    if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
    {
      v17 = 16;
    }
    v31 = *(_QWORD *)(a1 + 96);
    v19 = *(_QWORD *)(a1 + 56);
    v20 = v36[0].m128i_i32[0] & 0xFFFFFFCF | v17;
    v34[0] = a2;
    v34[1] = v19;
    v34[2] = a3;
    v35 = a4;
    if ( a4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      IdealGlobalNode = a4 - 1;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( v19 && (*(_DWORD *)(v19 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
      {
        IdealGlobalNode = CurrentThread->ApcState.Process->IdealGlobalNode;
        CurrentPrcb = KeGetCurrentPrcb();
      }
      else
      {
        CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[CurrentThread->IdealProcessor];
        IdealGlobalNode = CurrentPrcb->NodeColor;
      }
    }
    v24 = qword_140E38090 + 56320LL * IdealGlobalNode;
    if ( (*(_DWORD *)(v24 + 14096) & 1) != 0 )
    {
      for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
      {
        if ( *(_BYTE *)(v24 + i + 14149) == 1 )
        {
LABEL_49:
          v18 = v31;
          goto LABEL_11;
        }
      }
      for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
      {
        if ( *(_BYTE *)(v24 + i + 14149) == 2 )
        {
          goto LABEL_49;
        }
      }
      v18 = v31;
    }
    i = 0;
LABEL_11:
    v26 = (i & 1 | (2 * (IdealGlobalNode & 0x3F | 0x380))) << 8;
    if ( !v19 || (*(_DWORD *)(v19 + 184) & 0xF) != 0 )
    {
      *(__int64 *)((char *)&v36[0].m128i_i64[1] + 4) = (__int64)&CurrentPrcb->PageColor;
    }
    else
    {
      *(__int64 *)((char *)&v36[0].m128i_i64[1] + 4) = v19;
    }
    v36[0].m128i_i32[1] = a6 | 8;
    *(__int64 *)((char *)&v36[1].m128i_i64[1] + 4) = -1LL;
    v30 = 0LL;
    v36[1].m128i_i32[1] = v26 ^ ((a5 << 18) ^ v26) & 0xC0000;
    *(__int64 *)((char *)&v36[2].m128i_i64[1] + 4) = (__int64)&v30;
    *(__int64 *)((char *)v36[2].m128i_i64 + 4) = v18;
    *(__int64 *)((char *)v36[3].m128i_i64 + 4) = a8 - v33;
    v36[0].m128i_i32[0] = v20 ^ ((unsigned __int8)a7 ^ (unsigned __int8)v20) & 0xF;
    memset((char *)&v36[3].m128i_u64[1] + 4, 0, 24);
    MiGetPageChain((__int64)v34);
    if ( *(__int64 *)((char *)&v36[4].m128i_i64[1] + 4) )
    {
      if ( v16 )
      {
        v12 += *(unsigned __int64 *)((char *)&v36[4].m128i_u64[1] + 4);
        v33 = v12;
        *v40 = *(__int64 *)((char *)&v36[3].m128i_i64[1] + 4);
        *((_QWORD *)&v32 + 1) = *(__int64 *)((char *)v36[4].m128i_i64 + 4);
        v15 = v12;
        v14 = v32;
        v40 = *(_QWORD **)((char *)v36[4].m128i_i64 + 4);
      }
      else
      {
        v14 = *(__int128 *)((char *)&v36[3] + 12);
        v15 = *(unsigned __int64 *)((char *)&v36[4].m128i_u64[1] + 4);
        v33 = *(unsigned __int64 *)((char *)&v36[4].m128i_u64[1] + 4);
        v12 = *(unsigned __int64 *)((char *)&v36[4].m128i_u64[1] + 4);
        v40 = (_QWORD *)_mm_srli_si128(*(__m128i *)((char *)&v36[3] + 12), 8).m128i_u64[0];
        v16 = *(_QWORD **)((char *)&v36[3].m128i_i64[1] + 4);
        v32 = *(__int128 *)((char *)&v36[3] + 12);
      }
    }
    if ( v33 >= a9 || a7 == 9 )
    {
      break;
    }
    v28 = v30;
    if ( v30 )
    {
      if ( v38 != *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v37 + 56) + 174LL)) && !a10 )
      {
        *(_QWORD *)(v37 + 136) = v38;
        ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v38 + 22152));
        v28 = v30;
      }
      *(_QWORD *)(v37 + 144) = a8;
      *(_QWORD *)(v37 + 128) = v28;
      break;
    }
    a2 = v38;
    if ( a7 == 6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 18052));
      goto LABEL_31;
    }
    if ( a7 == 8 )
    {
      a1 = v37;
      a3 = v39;
      a7 = 9;
      *(_DWORD *)(v37 + 80) |= 0x10u;
    }
    else
    {
LABEL_31:
      a1 = v37;
      a3 = v39;
      a7 = 9;
    }
  }
  result = v33;
  if ( v33 < a9 )
  {
    while ( 1 )
    {
      v29 = (__int64)v16;
      if ( !v16 )
      {
        break;
      }
      v16 = (_QWORD *)*v16;
      result = MiReleaseFreshPage(v29);
    }
  }
  else
  {
    result = a11;
    if ( *(_QWORD *)a11 )
    {
      **(_QWORD **)(a11 + 8) = v16;
      *(_QWORD *)(a11 + 16) += v12;
      *(_QWORD *)(a11 + 8) = v40;
    }
    else
    {
      *(_OWORD *)a11 = v14;
      *(_QWORD *)(a11 + 16) = v15;
    }
  }
  return result;
}
