/*
 * XREFs of RtlpDeCommitFreeBlock
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     DbgPrint
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpUpdateHeapRates
 *     ZwFreeVirtualMemory
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  bool v4; // zf
  const __m128i *v5; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _WORD *v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  char v16; // r15
  _QWORD *i; // rcx
  __int64 v18; // r12
  __int64 *v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  ULONG_PTR v24; // rcx
  char *v25; // r15
  __int64 v26; // rdi
  _WORD *v27; // rdx
  ULONG_PTR v28; // rdi
  bool v29; // cc
  __int64 v30; // rdx
  unsigned __int64 v31; // r14
  char *v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  ULONG_PTR v35; // rcx
  char *v36; // r15
  __int64 v37; // rdi
  ULONG_PTR v38; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  PVOID BaseAddress; // [rsp+30h] [rbp-20h] BYREF
  __int64 v42; // [rsp+38h] [rbp-18h]
  __int64 v43; // [rsp+40h] [rbp-10h]
  unsigned __int64 v44; // [rsp+48h] [rbp-8h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp+40h] BYREF
  __int64 v46; // [rsp+A0h] [rbp+50h] BYREF

  v46 = a3;
  v3 = a2;
  v4 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v5 = (const __m128i *)a1;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  v44 = 0LL;
  if ( !v4 || a3 < *(_QWORD *)(a1 + 176) )
  {
    goto LABEL_80;
  }
  v6 = a3 + *(_QWORD *)(a1 + 192);
  if ( v6 < *(_QWORD *)(a1 + 184) || v6 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 696) + 4) )
  {
    a2 = v3;
    goto LABEL_79;
  }
  v9 = (_WORD *)RtlpCoalesceFreeBlocks(a1, v3, &v46);
  if ( *(_BYTE *)(v3 + 14) )
  {
    v7 = (unsigned __int64)*(unsigned __int8 *)(v3 + 14) << 16;
    v10 = (v3 & 0xFFFFFFFFFFFF0000uLL) - v7 + 0x10000;
  }
  else
  {
    v10 = (__int64)v5;
  }
  v11 = v46;
  v12 = 8 * v46;
  if ( HIBYTE(v9[8 * v46 + 7]) == 3 )
  {
    RtlpRemoveUCRBlock(v7, (__int64 *)&v9[v12 + 8]);
    v13 = *(_QWORD *)&v9[v12 + 24];
    v42 = *(_QWORD *)&v9[v12 + 28];
    --*(_DWORD *)(v10 + 84);
    *(_DWORD *)(v10 + 80) -= *(_QWORD *)&v9[v12 + 28] >> 12;
    v14 = *(_QWORD *)&v9[v12 + 28] + v5[36].m128i_i64[0];
    --v5[38].m128i_i32[1];
    v5[36].m128i_i64[0] = v14;
    v15 = *(_QWORD *)&v9[v12 + 28];
    v43 = v13;
    if ( v15 >= 0xFF000 )
    {
      v5[36].m128i_i64[1] -= v15;
    }
    v11 += (*(_QWORD *)&v9[v12 + 28] >> 4) + 64LL;
    v16 = 1;
    v46 = v11;
  }
  else
  {
    v13 = 0LL;
    v43 = 0LL;
    v16 = 0;
    v42 = 0LL;
  }
  if ( v5[8].m128i_i16[6] != v9[6] )
  {
    v32 = (char *)(((unsigned __int64)v9 + 4159) & 0xFFFFFFFFFFFFF000uLL);
    BaseAddress = v32;
    if ( v32 == (char *)(v9 + 40) )
    {
      v32 += 4096;
      BaseAddress = v32;
    }
    v33 = 8 * v11;
    if ( !v16 )
    {
      v33 -= 16LL;
    }
    v34 = (unsigned __int64)&v9[v33] & 0xFFFFFFFFFFFFF000uLL;
    if ( v34 < (unsigned __int64)v32 )
    {
      if ( RtlpHeapErrorHandlerThreshold >= 1 && v16 )
      {
        DbgPrint("(!TrailingUCR)");
        RtlpHeapHandleError();
      }
      goto LABEL_28;
    }
    v35 = v34 - (_QWORD)v32;
    RegionSize = v35;
    if ( HIBYTE(v9[v12 + 7]) == 3 )
    {
      if ( !v35 )
      {
        goto LABEL_57;
      }
    }
    else if ( !v35 || v35 < v5[11].m128i_i64[0] )
    {
      goto LABEL_28;
    }
    ++v5[38].m128i_i32[3];
    if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
    {
      RtlpUpdateHeapRates(v5, 3);
      if ( !v16 )
      {
        goto LABEL_28;
      }
      v23 = v13 - 48;
      goto LABEL_33;
    }
LABEL_57:
    if ( !v16 )
    {
      v36 = (char *)BaseAddress + RegionSize;
      v37 = 8 * v11;
      *(_WORD *)((char *)BaseAddress + RegionSize + 12) = v5[8].m128i_i16[6];
      if ( &v9[v37] == (_WORD *)((char *)BaseAddress + RegionSize) )
      {
        if ( v5[7].m128i_i32[3] )
        {
          v36[11] = v36[8] ^ v36[9] ^ v36[10];
          *((_DWORD *)v36 + 2) ^= v5[8].m128i_u32[2];
        }
      }
      else
      {
        v36[15] = 0;
        v36[10] = 0;
        v38 = (unsigned __int64)(v37 * 2 + (char *)v9 - RegionSize - (_BYTE *)BaseAddress) >> 4;
        v29 = RtlpHeapErrorHandlerThreshold < 1;
        *((_WORD *)v36 + 4) = v38;
        if ( !v29 && (unsigned __int16)v38 <= 1u )
        {
          DbgPrint("(LONG)FreeEntry->Size > 1");
          RtlpHeapHandleError();
        }
        v36[11] = 0;
        v39 = *(_QWORD *)(v10 + 40);
        if ( v39 == v10 )
        {
          LOBYTE(v40) = 0;
        }
        else
        {
          v40 = ((unsigned __int64)&v36[-v10] >> 16) + 1;
          if ( v40 >= 0xFE )
          {
            RtlpLogHeapFailure(3, v39, (unsigned __int64)v36, v10, 0LL, 0LL);
            LOWORD(v38) = *((_WORD *)v36 + 4);
          }
        }
        v36[14] = v40;
        RtlpInsertFreeBlock((__int64)v5, (unsigned __int64)v36, (__int64 *)(unsigned __int16)v38);
      }
    }
    RtlpCreateUCREntry((__int64)v5, v10, (__int64)BaseAddress - 48, RegionSize, (unsigned __int64)v9, (__int64 *)&v44);
    a3 = v44;
    goto LABEL_29;
  }
  BaseAddress = v9;
  for ( i = *(_QWORD **)(v10 + 96); (_QWORD *)(v10 + 96) != i; i = (_QWORD *)*i )
  {
    v18 = (__int64)(i + 3);
    v19 = i - 2;
    if ( (_WORD *)(i[2] + i[3]) == v9 )
    {
      goto LABEL_19;
    }
  }
  v19 = 0LL;
  v18 = 40LL;
LABEL_19:
  if ( RtlpHeapErrorHandlerThreshold >= 1 && !v19 )
  {
    DbgPrint("(UCRBlock != NULL)", (unsigned int)RtlpHeapErrorHandlerThreshold, v8, 0LL);
    RtlpHeapHandleError();
  }
  v20 = 8 * v11;
  if ( !v16 )
  {
    v20 -= 16LL;
  }
  RegionSize = ((unsigned __int64)&v9[v20] & 0xFFFFFFFFFFFFF000uLL) - (_QWORD)v9;
  if ( !RegionSize )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      if ( v16 )
      {
        DbgPrint("(!TrailingUCR)", (unsigned int)RtlpHeapErrorHandlerThreshold, v8, 0LL);
        RtlpHeapHandleError();
      }
    }
    goto LABEL_28;
  }
  if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
  {
    RtlpUpdateHeapRates(v5, 3);
    if ( !v16 )
    {
LABEL_28:
      a3 = v11;
LABEL_29:
      a2 = (unsigned __int64)v9;
LABEL_79:
      a1 = (__int64)v5;
LABEL_80:
      RtlpInsertFreeBlock(a1, a2, (__int64 *)a3);
      return;
    }
    v23 = v43 - 48;
LABEL_33:
    RtlpCreateUCREntry(v22, v10, v23, v42, (unsigned __int64)v9, &v46);
    v11 = v46;
    goto LABEL_28;
  }
  ++v5[38].m128i_i32[3];
  if ( *(_QWORD *)v18 >= 0xFF000uLL )
  {
    v5[36].m128i_i64[1] -= *(_QWORD *)v18;
  }
  RtlpRemoveUCRBlock(v21, v19);
  *(_QWORD *)v18 += RegionSize;
  RtlpInsertUCRBlock((__int64)v5, (__int64 **)v19);
  *(_DWORD *)(v10 + 80) += RegionSize >> 12;
  v24 = RegionSize;
  v5[36].m128i_i64[0] -= RegionSize;
  if ( *(_QWORD *)v18 >= 0xFF000uLL )
  {
    v5[36].m128i_i64[1] += *(_QWORD *)v18;
  }
  if ( !v16 )
  {
    v25 = (char *)BaseAddress + v24;
    v26 = 8 * v11;
    *(_WORD *)((char *)BaseAddress + v24 + 12) = v5[8].m128i_i16[6];
    v27 = &v9[v26];
    if ( &v9[v26] != (_WORD *)((char *)BaseAddress + RegionSize) )
    {
      v25[15] = 0;
      v25[10] = 0;
      v28 = (v26 * 2 - RegionSize) >> 4;
      v29 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v25 + 4) = v28;
      if ( !v29 && (unsigned __int16)v28 <= 1u )
      {
        DbgPrint("((LONG)FreeEntry->Size > 1)", v27, 0LL);
        RtlpHeapHandleError();
      }
      v25[11] = 0;
      v30 = *(_QWORD *)(v10 + 40);
      if ( v30 == v10 )
      {
        LOBYTE(v31) = 0;
      }
      else
      {
        v31 = ((unsigned __int64)&v25[-v10] >> 16) + 1;
        if ( v31 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v30, (unsigned __int64)v25, v10, 0LL, 0LL);
          LOWORD(v28) = *((_WORD *)v25 + 4);
        }
      }
      v25[14] = v31;
      a2 = (unsigned __int64)v25;
      a3 = (unsigned __int16)v28;
      goto LABEL_79;
    }
    if ( v5[7].m128i_i32[3] )
    {
      v25[11] = v25[8] ^ v25[9] ^ v25[10];
      *((_DWORD *)v25 + 2) ^= v5[8].m128i_u32[2];
    }
  }
}
