/*
 * XREFs of EtwpCalculateUpdateNotification
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 * Callees:
 *     __security_check_cookie
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpGetSchematizedFilterSize
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     RtlCompareMemory
 */

char __fastcall EtwpCalculateUpdateNotification(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        char a5,
        char a6,
        int a7,
        __m256i **a8)
{
  __int16 v9; // r10
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  __int16 v12; // si
  __m256i *v13; // rbx
  __int64 v14; // rcx
  __int16 v15; // dx
  __int128 v16; // xmm0
  int SchematizedFilterSize; // eax
  __int16 v18; // si
  __int64 v19; // rdi
  __int32 v20; // eax
  __int32 v21; // ebx
  unsigned int v22; // esi
  SIZE_T v23; // rdx
  __m256i *v24; // rax
  __m256i *v25; // rbx
  int v26; // edi
  __int32 v27; // r15d
  __m256i *Pool2; // rax
  __int128 Source2; // [rsp+20h] [rbp-59h] BYREF
  __int128 v31; // [rsp+30h] [rbp-49h]
  __m256i v32; // [rsp+40h] [rbp-39h]
  _OWORD v33[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v34; // [rsp+80h] [rbp+7h]
  __int64 v35; // [rsp+90h] [rbp+17h]

  if ( a5 )
  {
    v9 = 0;
    v10 = 106LL;
    if ( !a6 )
    {
      v10 = 102LL;
    }
    v11 = *(_WORD *)(a1 + v10);
  }
  else
  {
    v11 = *(_WORD *)(a1 + 104);
    if ( a6 )
    {
      v9 = *(_WORD *)(a1 + 100);
    }
    else
    {
      v9 = *(_WORD *)(a1 + 104);
      v11 = *(_WORD *)(a1 + 100);
    }
  }
  v12 = *(_WORD *)(a1 + 98) & 8;
  if ( v12 )
  {
    if ( v11 || a7 != 1 )
    {
LABEL_28:
      *a8 = 0LL;
      LOBYTE(v11) = 1;
      return v11;
    }
    if ( !a3 )
    {
      return v11;
    }
  }
  else
  {
    if ( (a2 & a3) == 0 && (v11 & a2) == 0 )
    {
      goto LABEL_38;
    }
    if ( a5 != 2 && a4 == v11 && !v9 && !*(_WORD *)(a1 + 102) && !*(_WORD *)(a1 + 106) )
    {
      goto LABEL_28;
    }
  }
  memset_0(&Source2, 0, 0x78uLL);
  v13 = *a8;
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_WORD *)(a1 + 100);
  Source2 = *(_OWORD *)(*a8)->m256i_i8;
  v31 = *(_OWORD *)&v13->m256i_u64[2];
  v32 = v13[1];
  *(_QWORD *)&v33[0] = v13[2].m256i_i64[0];
  v16 = *(_OWORD *)(v14 + 40);
  *(_QWORD *)((char *)&Source2 + 4) = 0x100000078LL;
  *(_OWORD *)&v32.m256i_u64[1] = v16;
  SchematizedFilterSize = EtwpGetSchematizedFilterSize(v14, v15);
  if ( SchematizedFilterSize )
  {
    DWORD1(Source2) = SchematizedFilterSize + 136;
  }
  EtwpComputeRegEntryEnableInfo(a1, (__int64)v33 + 8);
  if ( v12 )
  {
    LODWORD(v35) = 0;
    *((_QWORD *)&v34 + 1) = 0LL;
  }
  if ( v13 )
  {
    if ( v13->m256i_i32[1] == DWORD1(Source2) && RtlCompareMemory(v13, &Source2, 0x78uLL) == 120 )
    {
      if ( *a8 )
      {
LABEL_24:
        LOBYTE(v11) = 1;
        return v11;
      }
    }
    else
    {
      *a8 = 0LL;
    }
  }
  v18 = *(_WORD *)(a1 + 100);
  v19 = *(_QWORD *)(a1 + 32);
  v20 = EtwpGetSchematizedFilterSize(v19, v18);
  v21 = v20;
  if ( v20 )
  {
    v27 = v20 + 136;
    Pool2 = (__m256i *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v20 + 136), 'DwtE');
    if ( !Pool2 )
    {
LABEL_38:
      LOBYTE(v11) = 0;
      return v11;
    }
    Pool2->m256i_i32[2] = 1;
    *(_OWORD *)Pool2->m256i_i8 = Source2;
    *(_OWORD *)&Pool2->m256i_u64[2] = v31;
    Pool2[1] = v32;
    *(_OWORD *)Pool2[2].m256i_i8 = v33[0];
    *(_OWORD *)&Pool2[2].m256i_u64[2] = v33[1];
    *(_OWORD *)Pool2[3].m256i_i8 = v34;
    Pool2[3].m256i_i64[2] = v35;
    Pool2[3].m256i_i32[5] = 1;
    *a8 = Pool2;
    Pool2->m256i_i32[2] = 1;
    (*a8)->m256i_i32[1] = v27;
    Pool2[4].m256i_i32[1] = 0x80000000;
    Pool2[4].m256i_i32[0] = v21;
    Pool2[3].m256i_i64[3] = 136LL;
    EtwpCopySchematizedFilters(&Pool2[4].m256i_i8[8], v19, v18);
    goto LABEL_24;
  }
  v22 = DWORD1(Source2);
  v23 = DWORD1(Source2);
  *a8 = 0LL;
  v24 = (__m256i *)ExAllocatePool2(POOL_FLAG_PAGED, v23, 'DwtE');
  v25 = v24;
  if ( v24 )
  {
    v26 = 0;
    memmove(v24, &Source2, v22);
    v25->m256i_i32[2] = 1;
    *a8 = v25;
  }
  else
  {
    v26 = -1073741801;
  }
  LOBYTE(v11) = v26 >= 0;
  return v11;
}
