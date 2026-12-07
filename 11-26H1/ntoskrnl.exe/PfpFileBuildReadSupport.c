/*
 * XREFs of PfpFileBuildReadSupport
 * Callers:
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 * Callees:
 *     ExFreePoolWithTag
 *     MiCreateSectionCommon
 *     NtClose
 *     PfpFileBuildReadList
 *     PfpFileCheckAttributesForPrefetch
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 */

__int64 __fastcall PfpFileBuildReadSupport(_QWORD *a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v5; // r12
  void *v6; // r15
  __int64 v7; // r10
  __int64 v10; // rcx
  int v11; // r11d
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edx
  __int16 v18; // cx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // edi
  ULONG_PTR v24; // r13
  __m128i v25; // xmm6
  __m128i v26; // xmm0
  unsigned __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rcx
  __int128 v30; // xmm0
  void *v31; // rax
  __int128 v33; // xmm0
  int v34; // [rsp+30h] [rbp-A9h]
  ULONGLONG ullMultiplicand; // [rsp+48h] [rbp-91h]
  void *v36; // [rsp+68h] [rbp-71h] BYREF
  _OWORD v37[2]; // [rsp+70h] [rbp-69h] BYREF
  __m256i v38; // [rsp+90h] [rbp-49h] BYREF
  int v39[4]; // [rsp+B0h] [rbp-29h] BYREF
  __m256i v40; // [rsp+C0h] [rbp-19h] BYREF
  int v41; // [rsp+138h] [rbp+5Fh]
  HANDLE Handle; // [rsp+140h] [rbp+67h] BYREF
  char v43; // [rsp+150h] [rbp+77h]

  v43 = a4;
  v5 = a1[1];
  v6 = 0LL;
  v7 = a3;
  memset(&v38, 0, 24);
  Handle = 0LL;
  v38.m256i_i64[3] = 0x200000000LL;
  v10 = *a1;
  v36 = 0LL;
  v11 = a4 != 0 ? 32 : 129;
  memset(&v40, 0, 28);
  v12 = a4 != 0 ? 285212672 : 0x4000000;
  *(_OWORD *)v39 = 0LL;
  v41 = v12;
  v37[0] = 0LL;
  v13 = (unsigned __int128)((a2 - *(unsigned int *)(v10 + 40) - v10) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v14 = 32 * (((unsigned __int64)v13 >> 63) + (v13 >> 3));
  if ( v5 && (*(_QWORD *)(v14 + v5 + 24) & 0x400000000LL) != 0 )
  {
    v25 = *(__m128i *)(v14 + v5);
    v33 = *(_OWORD *)(v14 + v5 + 16);
    v27 = *(_QWORD *)(v14 + v5 + 24) | 0x1000000000LL;
    v24 = v25.m128i_i64[0];
    v38.m256i_i64[2] = v33;
    v38.m256i_i64[3] = v27;
    *(__m128i *)v38.m256i_i8 = v25;
  }
  else
  {
    v15 = *(_DWORD *)a2 & 2;
    v16 = *(_QWORD *)(a2 + 32);
    v17 = v15 != 0 ? 16417 : 96;
    if ( !v16 || (*(_DWORD *)a2 & 4) != 0 )
    {
      LODWORD(v37[0]) = 524296;
      *((_QWORD *)&v37[0] + 1) = a2 + 8;
      v17 = v15 != 0 ? 24609 : 8288;
      v19 = v7 << 6;
      v20 = *(_QWORD *)((v7 << 6) + a1[2]);
    }
    else
    {
      v18 = 2 * *(_WORD *)(a2 + 40);
      *((_QWORD *)&v37[0] + 1) = v16 + 2;
      WORD1(v37[0]) = v18;
      LOWORD(v37[0]) = v18 - 2;
      v19 = v7 << 6;
      v20 = *(_QWORD *)((v7 << 6) + a1[2] + 32);
    }
    v21 = v19 + a1[2];
    v40.m256i_i64[0] = (__int64)v37;
    v34 = v17;
    v22 = a1[5];
    v39[0] = 48;
    *(_QWORD *)&v39[2] = v20;
    v40.m256i_i32[2] = 576;
    *(_OWORD *)&v40.m256i_u64[2] = 0LL;
    v23 = PfpOpenHandleCreate((__int64)&v38, v22, (__int64)v37, v20, v11, v34, 128, v21);
    if ( v23 < 0 )
    {
      v27 = v38.m256i_u64[3];
      goto LABEL_14;
    }
    v24 = v38.m256i_i64[0];
    v23 = PfpFileCheckAttributesForPrefetch((void *)v38.m256i_i64[0], 21248);
    if ( v23 < 0 )
    {
      v27 = v38.m256i_u64[3];
      goto LABEL_29;
    }
    a4 = v43;
    v25 = *(__m128i *)v38.m256i_i8;
    v12 = v41;
    if ( a1[1] )
    {
      v26 = *(__m128i *)&v38.m256i_u64[2];
      *(_OWORD *)(v14 + v5) = *(_OWORD *)v38.m256i_i8;
      *(__m128i *)(v14 + v5 + 16) = v26;
      v27 = _mm_srli_si128(v26, 8).m128i_u64[0] | 0x1000000000LL;
      v38.m256i_i64[3] = v27;
    }
    else
    {
      v27 = v38.m256i_u64[3];
    }
  }
  if ( (*(_DWORD *)a2 & 1) != 0 && !a4 && *(_QWORD *)(*(_QWORD *)(_mm_srli_si128(v25, 8).m128i_u64[0] + 40) + 16LL) )
  {
    v23 = -1073741791;
    goto LABEL_14;
  }
  v39[0] = 48;
  *(_OWORD *)&v40.m256i_u64[2] = 0LL;
  *(_QWORD *)&v39[2] = 0LL;
  v37[1] = 0LL;
  v40.m256i_i32[2] = 576;
  v40.m256i_i64[0] = 0LL;
  LODWORD(ullMultiplicand) = 0;
  v28 = MiCreateSectionCommon(
          &Handle,
          5,
          (__int64)v39,
          0LL,
          2,
          v12,
          v24,
          0LL,
          ullMultiplicand,
          1,
          KeGetCurrentThread()->PreviousMode);
  v23 = v28;
  if ( v28 >= 0 )
  {
    v23 = PfpFileBuildReadList((__int64)a1, a2, v43, &v36);
    if ( v23 < 0 )
    {
      v6 = v36;
    }
    else
    {
      v29 = a5;
      v27 = 0x200000000LL;
      v30 = *(_OWORD *)&v38.m256i_u64[2];
      v38.m256i_i64[0] = 0LL;
      v23 = 0;
      *(_QWORD *)(a5 + 40) = Handle;
      v31 = v36;
      *(__m128i *)(v29 + 8) = v25;
      *(_QWORD *)v29 = v31;
      *(_OWORD *)(v29 + 24) = v30;
      v38.m256i_i64[3] = 0x200000000LL;
      *(_OWORD *)&v38.m256i_u64[1] = 0LL;
      Handle = 0LL;
      *(_QWORD *)(v29 + 48) = a2;
    }
    goto LABEL_14;
  }
  if ( v43 && v28 == -1073740749 )
  {
LABEL_14:
    if ( (v27 & 0x100000000LL) == 0 )
    {
      goto LABEL_15;
    }
  }
LABEL_29:
  if ( (*(_DWORD *)a2 & 8) == 0 )
  {
    *(_DWORD *)a2 |= 8u;
    ++*(_DWORD *)(*a1 + 124LL);
  }
LABEL_15:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( (v27 & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(&v38, a1[5]);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v23;
}
