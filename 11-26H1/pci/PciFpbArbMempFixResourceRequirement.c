/*
 * XREFs of PciFpbArbMempFixResourceRequirement @ 0x14009F380
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x140080014 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x14009F748 (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  __int64 Pool2; // rax
  __int64 v6; // r8
  _DWORD *v7; // r15
  char *v9; // rbx
  int v10; // eax
  char *v11; // rax
  __int64 v12; // r9
  __m128i v13; // xmm1
  char *v14; // r14
  __m128i v15; // xmm1
  __int64 *v16; // rax
  __int64 *i; // rsi
  __int16 v18; // cx
  unsigned __int64 v19; // rax
  __int16 v20; // cx
  char **v21; // rbx
  char **v22; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v23; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v24; // rcx
  unsigned int v25; // edi
  struct _IO_RESOURCE_DESCRIPTOR *v26; // rbp
  __int64 v27; // rdi
  ULONGLONG v28; // rax
  ULONGLONG v29; // r9
  char *j; // rbx
  int v31; // eax
  unsigned int k; // edi
  __int64 v33; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v34; // [rsp+30h] [rbp-68h]
  struct _IO_RESOURCE_DESCRIPTOR *v35; // [rsp+38h] [rbp-60h]
  ULONGLONG v36; // [rsp+40h] [rbp-58h]
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-50h]
  _OWORD v38[4]; // [rsp+50h] [rbp-48h]
  unsigned int v39; // [rsp+A8h] [rbp+10h]
  ULONGLONG Alignment; // [rsp+B0h] [rbp+18h] BYREF
  ULONGLONG v41; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0;
  Alignment = 0LL;
  v41 = 0LL;
  Pool2 = ExAllocatePool2(256LL, (unsigned int)(20 * (*(_DWORD *)(a2 + 8) + 20)), 1114202960LL);
  v7 = (_DWORD *)Pool2;
  if ( !Pool2 )
    return 0LL;
  v9 = (char *)(Pool2 + 24);
  v10 = *(_DWORD *)(a2 + 8);
  v7[2] = v10;
  if ( v10 )
  {
    memmove(v9, *(const void **)(a2 + 16), 20LL * *(unsigned int *)(a2 + 8));
    v11 = v9;
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)v7 + 2) = v11;
  v12 = 0LL;
  v13 = _mm_loadl_epi64(&_xmm);
  v39 = 0;
  v14 = &v9[20 * v7[2]];
  *((_QWORD *)v14 + 1) = v14;
  *(_QWORD *)v14 = v14;
  *(_QWORD *)v7 = v14;
  v15 = _mm_add_epi64(
          _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(v13, v13), (__m128i)0LL), 5u),
          _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v14 + 248), (__m128i)(unsigned __int64)(v14 + 248)));
  *((_QWORD *)v14 + 10) = v15.m128i_i64[0];
  *((_QWORD *)v14 + 22) = _mm_srli_si128(v15, 8).m128i_u64[0];
  v16 = *(__int64 **)a2;
  v38[0] = 0LL;
  for ( i = (__int64 *)*v16; *(__int64 **)a2 != i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) )
    {
      v18 = *(_WORD *)(i[3] + 4) & 4;
      v19 = (-(__int64)(v18 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
      v20 = -v18;
      MaximumAddress = v19;
      v21 = *(char ***)((char *)v38 + (v20 != 0 ? 8 : 0));
      if ( !v21 )
      {
        v22 = (char **)*((_QWORD *)v14 + 1);
        v6 = (unsigned int)v12;
        v21 = (char **)&v14[96 * (unsigned int)v12 + 56];
        *(_QWORD *)((char *)v38 + (v20 != 0 ? 8 : 0)) = v21;
        if ( *v22 != v14 )
          __fastfail(3u);
        *v21 = v14;
        v21[1] = (char *)v22;
        *v22 = (char *)v21;
        *((_QWORD *)v14 + 1) = v21;
        v21[4] = *(char **)(a1 + 312);
        *((_DWORD *)v21 + 11) = 0;
        v21[6] = 0LL;
        *((_DWORD *)v21 + 22) = -1;
        *((_DWORD *)v21 + 10) = *((_DWORD *)i + 10);
        *((_DWORD *)v21 + 14) = *((_DWORD *)i + 14);
        v39 = v12 + 1;
        *((_DWORD *)v21 + 15) = *(_DWORD *)(*(_QWORD *)(a1 + 176) + 8LL);
        *((_DWORD *)v21 + 16) = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 324LL);
        v21[9] = &v14[16 * (unsigned int)v12 + 16 + 4 * (unsigned int)v12];
      }
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0;
      v34 = 0LL;
      v35 = 0LL;
      if ( *((_DWORD *)i + 4) )
      {
        do
        {
          v26 = (struct _IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * v25);
          RtlIoDecodeMemIoResource(v26, &Alignment, 0LL, 0LL);
          if ( (v26->Option & 1) != 0 )
          {
            v24 = v35;
            v23 = v26;
            v34 = v26;
          }
          else
          {
            v23 = v34;
            v24 = v26;
            v35 = v26;
          }
          ++v25;
        }
        while ( v25 < *((_DWORD *)i + 4) );
        v3 = 0;
      }
      while ( v3 < 2 )
      {
        v27 = (__int64)&v21[3][32 * v3];
        if ( !v3 )
          v24 = v23;
        if ( v24 )
        {
          if ( *(_BYTE *)(v27 + 1) )
          {
            v36 = RtlIoDecodeMemIoResource(v24, &Alignment, 0LL, 0LL);
            v28 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v27, &v41, 0LL, 0LL);
            v29 = v41;
            if ( Alignment > v41 )
            {
              v29 = Alignment;
              v41 = Alignment;
            }
            if ( RtlIoEncodeMemIoResource(
                   (PIO_RESOURCE_DESCRIPTOR)v27,
                   *(_BYTE *)(v27 + 1),
                   v28 + v36,
                   v29,
                   0LL,
                   MaximumAddress) < 0 )
              goto LABEL_42;
            v23 = v34;
          }
          else
          {
            *(_OWORD *)v27 = *(_OWORD *)&v24->Option;
            *(_OWORD *)(v27 + 16) = *(_OWORD *)&v24->u.BusNumber.MaxBusNumber;
            ++*((_DWORD *)v21 + 4);
          }
        }
        v24 = v35;
        ++v3;
      }
      v12 = v39;
      v3 = 0;
    }
  }
  for ( j = *(char **)v14; v14 != j; j = *(char **)j )
  {
    v31 = *(_DWORD *)(a1 + 1592);
    if ( (v31 & 1) != 0 && (v31 & 2) == 0 )
    {
      for ( k = 0; k < *((_DWORD *)j + 4); ++k )
      {
        v33 = *((_QWORD *)j + 3) + 32LL * k;
        if ( *(_BYTE *)(v33 + 1) && (int)PciFpbAlignMemoryIoResourceDescriptorByGranularity(a1 + 1400, v33, v6, v12) < 0 )
        {
LABEL_42:
          ExFreePoolWithTag(v7, 0x42696350u);
          return 0LL;
        }
      }
    }
  }
  return v7;
}
