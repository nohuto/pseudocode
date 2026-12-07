/*
 * XREFs of PciFpbArbMempFixResourceRequirement
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 * Callees:
 *     memmove
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  char *Pool2; // rax
  _DWORD *v6; // r15
  char *v8; // rbx
  int v9; // eax
  char *v10; // rax
  int v11; // r9d
  __m128i v12; // xmm1
  char *v13; // r14
  __m128i v14; // xmm1
  __int64 *v15; // rax
  __int64 *i; // rsi
  __int16 v17; // cx
  unsigned __int64 v18; // rax
  __int16 v19; // cx
  char **v20; // rbx
  char **v21; // rax
  _IO_RESOURCE_DESCRIPTOR *v22; // rax
  _IO_RESOURCE_DESCRIPTOR *v23; // rcx
  unsigned int v24; // edi
  _IO_RESOURCE_DESCRIPTOR *v25; // rbp
  __int64 v26; // rdi
  ULONGLONG v27; // rax
  ULONGLONG v28; // r9
  char *j; // rbx
  int v30; // eax
  unsigned int k; // edi
  _IO_RESOURCE_DESCRIPTOR *v32; // rdx
  _IO_RESOURCE_DESCRIPTOR *v33; // [rsp+30h] [rbp-68h]
  _IO_RESOURCE_DESCRIPTOR *v34; // [rsp+38h] [rbp-60h]
  ULONGLONG v35; // [rsp+40h] [rbp-58h]
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-50h]
  _OWORD v37[4]; // [rsp+50h] [rbp-48h]
  int v38; // [rsp+A8h] [rbp+10h]
  ULONGLONG Alignment; // [rsp+B0h] [rbp+18h] BYREF
  ULONGLONG v40; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0;
  Alignment = 0LL;
  v40 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * (*(_DWORD *)(a2 + 8) + 20)), 'BicP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v8 = Pool2 + 24;
  v9 = *(_DWORD *)(a2 + 8);
  v6[2] = v9;
  if ( v9 )
  {
    memmove(v8, *(const void **)(a2 + 16), 20LL * *(unsigned int *)(a2 + 8));
    v10 = v8;
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)v6 + 2) = v10;
  v11 = 0;
  v12 = _mm_loadl_epi64(&_xmm);
  v38 = 0;
  v13 = &v8[20 * v6[2]];
  *((_QWORD *)v13 + 1) = v13;
  *(_QWORD *)v13 = v13;
  *(_QWORD *)v6 = v13;
  v14 = _mm_add_epi64(
          _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(v12, v12), (__m128i)0LL), 5u),
          _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v13 + 248), (__m128i)(unsigned __int64)(v13 + 248)));
  *((_QWORD *)v13 + 10) = v14.m128i_i64[0];
  *((_QWORD *)v13 + 22) = _mm_srli_si128(v14, 8).m128i_u64[0];
  v15 = *(__int64 **)a2;
  v37[0] = 0LL;
  for ( i = (__int64 *)*v15; *(__int64 **)a2 != i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) )
    {
      v17 = *(_WORD *)(i[3] + 4) & 4;
      v18 = (-(__int64)(v17 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
      v19 = -v17;
      MaximumAddress = v18;
      v20 = *(char ***)((char *)v37 + (v19 != 0 ? 8 : 0));
      if ( !v20 )
      {
        v21 = (char **)*((_QWORD *)v13 + 1);
        v20 = (char **)&v13[96 * v11 + 56];
        *(_QWORD *)((char *)v37 + (v19 != 0 ? 8 : 0)) = v20;
        if ( *v21 != v13 )
        {
          __fastfail(3u);
        }
        *v20 = v13;
        v20[1] = (char *)v21;
        *v21 = (char *)v20;
        *((_QWORD *)v13 + 1) = v20;
        v20[4] = *(char **)(a1 + 312);
        *((_DWORD *)v20 + 11) = 0;
        v20[6] = 0LL;
        *((_DWORD *)v20 + 22) = -1;
        *((_DWORD *)v20 + 10) = *((_DWORD *)i + 10);
        *((_DWORD *)v20 + 14) = *((_DWORD *)i + 14);
        v38 = v11 + 1;
        *((_DWORD *)v20 + 15) = *(_DWORD *)(*(_QWORD *)(a1 + 176) + 8LL);
        *((_DWORD *)v20 + 16) = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 324LL);
        v20[9] = &v13[16 * v11 + 16 + 4 * v11];
      }
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v33 = 0LL;
      v34 = 0LL;
      if ( *((_DWORD *)i + 4) )
      {
        do
        {
          v25 = (_IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * v24);
          RtlIoDecodeMemIoResource(v25, &Alignment, 0LL, 0LL);
          if ( (v25->Option & 1) != 0 )
          {
            v23 = v34;
            v22 = v25;
            v33 = v25;
          }
          else
          {
            v22 = v33;
            v23 = v25;
            v34 = v25;
          }
          ++v24;
        }
        while ( v24 < *((_DWORD *)i + 4) );
        v3 = 0;
      }
      while ( v3 < 2 )
      {
        v26 = (__int64)&v20[3][32 * v3];
        if ( !v3 )
        {
          v23 = v22;
        }
        if ( v23 )
        {
          if ( *(_BYTE *)(v26 + 1) )
          {
            v35 = RtlIoDecodeMemIoResource(v23, &Alignment, 0LL, 0LL);
            v27 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v26, &v40, 0LL, 0LL);
            v28 = v40;
            if ( Alignment > v40 )
            {
              v28 = Alignment;
              v40 = Alignment;
            }
            if ( RtlIoEncodeMemIoResource(
                   (PIO_RESOURCE_DESCRIPTOR)v26,
                   *(_BYTE *)(v26 + 1),
                   v27 + v35,
                   v28,
                   0LL,
                   MaximumAddress) < 0 )
            {
              goto LABEL_42;
            }
            v22 = v33;
          }
          else
          {
            *(_OWORD *)v26 = *(_OWORD *)&v23->Option;
            *(_OWORD *)(v26 + 16) = *(_OWORD *)&v23->u.BusNumber.MaxBusNumber;
            ++*((_DWORD *)v20 + 4);
          }
        }
        v23 = v34;
        ++v3;
      }
      v11 = v38;
      v3 = 0;
    }
  }
  for ( j = *(char **)v13; v13 != j; j = *(char **)j )
  {
    v30 = *(_DWORD *)(a1 + 1592);
    if ( (v30 & 1) != 0 && (v30 & 2) == 0 )
    {
      for ( k = 0; k < *((_DWORD *)j + 4); ++k )
      {
        v32 = (_IO_RESOURCE_DESCRIPTOR *)(*((_QWORD *)j + 3) + 32LL * k);
        if ( v32->Type && PciFpbAlignMemoryIoResourceDescriptorByGranularity(a1 + 1400, v32) < 0 )
        {
LABEL_42:
          ExFreePoolWithTag(v6, 'BicP');
          return 0LL;
        }
      }
    }
  }
  return v6;
}
