/*
 * XREFs of RtlpCreateSplitBlock
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapFailure
 */

char __fastcall RtlpCreateSplitBlock(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        __int16 a6,
        __int64 a7)
{
  int v9; // r12d
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 *v13; // r14
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned int v20; // ecx
  char v21; // cl
  __int64 v22; // rax
  SIZE_T v23; // r14
  SIZE_T v24; // rax
  __int64 *v25; // r8
  unsigned __int64 v26; // r14
  __int64 **v27; // rdi
  __int64 *v28; // r8
  int v29; // ecx
  unsigned __int16 v30; // ax
  __int64 *v31; // rax
  __int64 **v32; // rdi
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  _DWORD *v37; // r8
  unsigned __int64 v38; // rdx
  __int64 **v39; // rdi
  __int64 *Entry; // r8
  int v41; // ecx
  unsigned __int16 v42; // ax
  __int64 *v43; // rax
  __int64 v44; // r8
  __int64 **v46; // rdi
  __int64 *v47; // r8
  int v48; // ecx
  unsigned __int16 v49; // ax
  __int64 *v50; // rax
  unsigned __int64 v51; // rdx
  _DWORD *v52; // r8
  unsigned __int64 v53; // rdx
  __int64 **v54; // rdi
  __int64 *v55; // r8
  int v56; // ecx
  unsigned __int16 v57; // ax
  __int64 *v58; // rax
  __int64 **v59; // rdi
  __int64 v60; // rdx
  unsigned __int64 v61; // r8
  __int64 v62; // r8
  int v63; // [rsp+38h] [rbp-80h]
  int v64; // [rsp+48h] [rbp-70h]
  int v65; // [rsp+58h] [rbp-60h]
  int v66; // [rsp+68h] [rbp-50h]

  *(_BYTE *)(a3 + 15) = 0;
  *(_BYTE *)(a3 + 10) = a4;
  v9 = 0;
  *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 140) ^ a6;
  v10 = *(_QWORD *)(a2 + 40);
  if ( v10 == a2 )
  {
    LOBYTE(v11) = 0;
  }
  else
  {
    v11 = ((a3 - a2) >> 16) + 1;
    if ( v11 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v10, a3, a2, 0LL, 0LL);
    }
  }
  *(_BYTE *)(a3 + 14) = v11;
  v12 = a3 + 16 * a7;
  *(_BYTE *)(a3 + 11) = 0;
  *(_WORD *)(a3 + 8) = a7;
  while ( ((*(_BYTE *)(v12 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v12 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v12 + 11) != (*(_BYTE *)(v12 + 8) ^ (unsigned __int8)(*(_BYTE *)(v12 + 9) ^ *(_BYTE *)(v12 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, a3 + 16 * a7);
      }
    }
    v13 = *(__int64 **)(v12 + 24);
    v14 = *(_QWORD *)(v12 + 16);
    v15 = *v13;
    v16 = *(_QWORD *)(v14 + 8);
    if ( *v13 == v16 && v15 == v12 + 16 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v12 + 8);
      v17 = *(_QWORD *)(a1 + 312);
      if ( v17 )
      {
        v18 = *(unsigned __int16 *)(v12 + 8);
        while ( 1 )
        {
          v19 = *(unsigned int *)(v17 + 8);
          if ( v18 < v19 )
          {
            break;
          }
          if ( !*(_QWORD *)v17 )
          {
            v20 = v19 - 1;
            goto LABEL_21;
          }
          v17 = *(_QWORD *)v17;
        }
        v20 = *(unsigned __int16 *)(v12 + 8);
LABEL_21:
        RtlpHeapRemoveListEntry(a1, v17, v18, (__int64 *)(v12 + 16), v20, *(unsigned __int16 *)(v12 + 8));
      }
      *v13 = v14;
      *(_QWORD *)(v14 + 8) = v13;
      if ( a5 )
      {
        v21 = *(_BYTE *)(v12 + 10);
        if ( (v21 & 4) != 0 )
        {
          v22 = 16LL * *(unsigned __int16 *)(v12 + 8);
          v23 = v22 - 32;
          if ( (v21 & 2) != 0 && v23 > 4 )
          {
            v23 = v22 - 36;
          }
          v24 = RtlCompareMemoryUlong((PVOID)(v12 + 32), v23, 0xFEEEFEEE);
          if ( v24 != v23 )
          {
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)(a3 + 16 * a7),
              (const void *)(v24 + v12 + 32));
            if ( (_BYTE)KdDebuggerEnabled )
            {
              __debugbreak();
            }
          }
        }
      }
      *(_BYTE *)(a3 + 10) = *(_BYTE *)(v12 + 10);
      v25 = (__int64 *)(a7 + *(unsigned __int16 *)(v12 + 8));
      if ( (unsigned __int64)v25 > 0xFF00 )
      {
        RtlpInsertFreeBlock(a1, a3, v25);
        return 1;
      }
      v26 = (unsigned __int16)v25;
      *(_WORD *)(a3 + 8) = (_WORD)v25;
      *(_WORD *)(a3 + 16LL * (_QWORD)v25 + 12) = *(_WORD *)(a1 + 140) ^ (unsigned __int16)v25;
      *(_BYTE *)(a3 + 15) = 0;
      if ( a5 )
      {
        *(_BYTE *)(a3 + 10) &= 0xF0u;
        if ( (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
        {
          v36 = 16LL * (unsigned __int16)v25 - 32;
          if ( v36 >= 4 )
          {
            v37 = (_DWORD *)(a3 + 32);
            v38 = v36 >> 2;
            if ( (((_BYTE)a3 + 32) & 4) != 0 )
            {
              *v37 = -17891602;
              --v38;
              v37 = (_DWORD *)(a3 + 36);
            }
            memset64(v37, 0xFEEEFEEEFEEEFEEEuLL, v38 >> 1);
            if ( (v38 & 1) != 0 )
            {
              v37[v38 - 1] = -17891602;
            }
          }
          *(_BYTE *)(a3 + 10) |= 4u;
        }
        v39 = (__int64 **)(a1 + 336);
        if ( *(_QWORD *)(a1 + 312) )
        {
          Entry = RtlpFindEntry(a1, v26);
        }
        else
        {
          Entry = *v39;
        }
        while ( v39 != (__int64 **)Entry )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v41 = *((_DWORD *)Entry - 2);
            LOWORD(v64) = v41;
            if ( (v41 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v64 = *(_DWORD *)(a1 + 136) ^ v41;
            }
            v42 = v64;
          }
          else
          {
            v42 = *((_WORD *)Entry - 4);
          }
          if ( (unsigned __int16)v26 <= v42 )
          {
            break;
          }
          Entry = (__int64 *)*Entry;
        }
        v43 = (__int64 *)Entry[1];
        v32 = (__int64 **)(a3 + 16);
        if ( (__int64 *)*v43 == Entry )
        {
          *v32 = Entry;
          *(_QWORD *)(a3 + 24) = v43;
          *v43 = (__int64)v32;
          Entry[1] = (__int64)v32;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v43, 0LL);
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
        v33 = *(_QWORD *)(a1 + 312);
        if ( v33 )
        {
          v34 = *(unsigned __int16 *)(a3 + 8);
          while ( 1 )
          {
            v35 = *(unsigned int *)(v33 + 8);
            if ( v34 < v35 )
            {
              goto LABEL_78;
            }
            if ( !*(_QWORD *)v33 )
            {
              goto LABEL_77;
            }
            v33 = *(_QWORD *)v33;
          }
        }
      }
      else
      {
        *(_BYTE *)(a3 + 10) = 0;
        v27 = (__int64 **)(a1 + 336);
        if ( *(_QWORD *)(a1 + 312) )
        {
          v28 = RtlpFindEntry(a1, (unsigned __int16)v25);
        }
        else
        {
          v28 = *v27;
        }
        while ( v27 != (__int64 **)v28 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v29 = *((_DWORD *)v28 - 2);
            LOWORD(v63) = v29;
            if ( (v29 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v63 = *(_DWORD *)(a1 + 136) ^ v29;
            }
            v30 = v63;
          }
          else
          {
            v30 = *((_WORD *)v28 - 4);
          }
          if ( (unsigned __int16)v26 <= v30 )
          {
            break;
          }
          v28 = (__int64 *)*v28;
        }
        v31 = (__int64 *)v28[1];
        v32 = (__int64 **)(a3 + 16);
        if ( (__int64 *)*v31 == v28 )
        {
          *v32 = v28;
          *(_QWORD *)(a3 + 24) = v31;
          *v31 = (__int64)v32;
          v28[1] = (__int64)v32;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v28, 0LL, *v31, 0LL);
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
        v33 = *(_QWORD *)(a1 + 312);
        if ( v33 )
        {
          v34 = *(unsigned __int16 *)(a3 + 8);
          while ( 1 )
          {
            v35 = *(unsigned int *)(v33 + 8);
            if ( v34 < v35 )
            {
              goto LABEL_78;
            }
            if ( !*(_QWORD *)v33 )
            {
              goto LABEL_77;
            }
            v33 = *(_QWORD *)v33;
          }
        }
      }
      goto LABEL_80;
    }
    RtlpLogHeapFailure(13, a1, v12 + 16, v16, v15, 0LL);
    if ( v9 )
    {
      return 0;
    }
    v9 = 1;
  }
  *(_WORD *)(v12 + 12) = *(_WORD *)(a1 + 140) ^ a7;
  *(_BYTE *)(a3 + 15) = 0;
  if ( !a5 )
  {
    *(_BYTE *)(a3 + 10) = 0;
    v46 = (__int64 **)(a1 + 336);
    if ( *(_QWORD *)(a1 + 312) )
    {
      v47 = RtlpFindEntry(a1, (unsigned __int16)a7);
    }
    else
    {
      v47 = *v46;
    }
    while ( v46 != (__int64 **)v47 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v48 = *((_DWORD *)v47 - 2);
        LOWORD(v65) = v48;
        if ( (v48 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          v65 = *(_DWORD *)(a1 + 136) ^ v48;
        }
        v49 = v65;
      }
      else
      {
        v49 = *((_WORD *)v47 - 4);
      }
      if ( (unsigned __int16)a7 <= v49 )
      {
        break;
      }
      v47 = (__int64 *)*v47;
    }
    v50 = (__int64 *)v47[1];
    v32 = (__int64 **)(a3 + 16);
    if ( (__int64 *)*v50 == v47 )
    {
      *v32 = v47;
      *(_QWORD *)(a3 + 24) = v50;
      *v50 = (__int64)v32;
      v47[1] = (__int64)v32;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v47, 0LL, *v50, 0LL);
    }
    *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
    v33 = *(_QWORD *)(a1 + 312);
    if ( v33 )
    {
      v34 = *(unsigned __int16 *)(a3 + 8);
      while ( 1 )
      {
        v35 = *(unsigned int *)(v33 + 8);
        if ( v34 < v35 )
        {
          break;
        }
        if ( !*(_QWORD *)v33 )
        {
LABEL_77:
          v44 = (unsigned int)(v35 - 1);
          goto LABEL_79;
        }
        v33 = *(_QWORD *)v33;
      }
LABEL_78:
      v44 = v34;
LABEL_79:
      RtlpHeapAddListEntry(a1, v33, v44, (__int64)v32, v44, v34);
    }
LABEL_80:
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(a3 + 11) = *(_BYTE *)(a3 + 8) ^ *(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10);
      *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    return 1;
  }
  *(_BYTE *)(a3 + 10) &= 0xF0u;
  if ( (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
  {
    v51 = 16LL * (unsigned __int16)a7 - 32;
    if ( v51 >= 4 )
    {
      v52 = (_DWORD *)(a3 + 32);
      v53 = v51 >> 2;
      if ( (((_BYTE)a3 + 32) & 4) != 0 )
      {
        *v52 = -17891602;
        --v53;
        v52 = (_DWORD *)(a3 + 36);
      }
      memset64(v52, 0xFEEEFEEEFEEEFEEEuLL, v53 >> 1);
      if ( (v53 & 1) != 0 )
      {
        v52[v53 - 1] = -17891602;
      }
    }
    *(_BYTE *)(a3 + 10) |= 4u;
  }
  v54 = (__int64 **)(a1 + 336);
  if ( *(_QWORD *)(a1 + 312) )
  {
    v55 = RtlpFindEntry(a1, (unsigned __int16)a7);
  }
  else
  {
    v55 = *v54;
  }
  while ( v54 != (__int64 **)v55 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v56 = *((_DWORD *)v55 - 2);
      LOWORD(v66) = v56;
      if ( (v56 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v66 = *(_DWORD *)(a1 + 136) ^ v56;
      }
      v57 = v66;
    }
    else
    {
      v57 = *((_WORD *)v55 - 4);
    }
    if ( (unsigned __int16)a7 <= v57 )
    {
      break;
    }
    v55 = (__int64 *)*v55;
  }
  v58 = (__int64 *)v55[1];
  v59 = (__int64 **)(a3 + 16);
  if ( (__int64 *)*v58 == v55 )
  {
    *v59 = v55;
    *(_QWORD *)(a3 + 24) = v58;
    *v58 = (__int64)v59;
    v55[1] = (__int64)v59;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v55, 0LL, *v58, 0LL);
  }
  *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a3 + 8);
  v60 = *(_QWORD *)(a1 + 312);
  if ( v60 )
  {
    while ( 1 )
    {
      v61 = *(unsigned int *)(v60 + 8);
      if ( *(unsigned __int16 *)(a3 + 8) < v61 )
      {
        break;
      }
      if ( !*(_QWORD *)v60 )
      {
        v62 = (unsigned int)(v61 - 1);
        goto LABEL_131;
      }
      v60 = *(_QWORD *)v60;
    }
    v62 = *(unsigned __int16 *)(a3 + 8);
LABEL_131:
    RtlpHeapAddListEntry(a1, v60, v62, a3 + 16, v62, *(unsigned __int16 *)(a3 + 8));
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a3 + 11) = *(_BYTE *)(a3 + 8) ^ *(_BYTE *)(a3 + 9) ^ *(_BYTE *)(a3 + 10);
    *(_DWORD *)(a3 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  return 1;
}
