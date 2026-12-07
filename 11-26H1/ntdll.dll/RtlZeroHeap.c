/*
 * XREFs of RtlZeroHeap
 * Callers:
 *     RtlDebugZeroHeap
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlDebugZeroHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAnalyzeHeapFailure
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapExceptionFilter
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 */

NTSTATUS RtlZeroHeap(HANDLE HeapHandle, ULONG Flags)
{
  ULONG v4; // edx
  _BYTE *v5; // r14
  char *v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rsi
  char v9; // al
  _BYTE *v10; // r12
  __int64 v11; // r8
  _QWORD *v12; // r14
  __int64 v13; // r13
  __int64 *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  unsigned int v20; // r13d
  _QWORD **v21; // rdi
  _QWORD *Entry; // rax
  int v23; // ecx
  __int64 *v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  size_t v28; // r8
  _DWORD *v29; // r9
  size_t v30; // rdx
  char v31; // [rsp+30h] [rbp-88h]
  __int64 *v32; // [rsp+48h] [rbp-70h]
  char *v33; // [rsp+D0h] [rbp+18h]

  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return 0;
  }
  v4 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v4 & 0x10000000) == 0 && (v4 & 0x61000000) != 0 )
  {
    return RtlDebugZeroHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v4);
  }
  v5 = 0LL;
  v31 = 0;
  if ( (v4 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    v31 = 1;
  }
  v6 = (char *)HeapHandle + 288;
  v7 = (char *)*((_QWORD *)HeapHandle + 36);
LABEL_8:
  v33 = v7;
  if ( v7 != v6 )
  {
    v8 = *((_QWORD *)v7 + 5);
    while ( 1 )
    {
      if ( v8 >= *((_QWORD *)v7 + 6) )
      {
        v7 = *(char **)v7;
        v6 = (char *)HeapHandle + 288;
        goto LABEL_8;
      }
      if ( v5 )
      {
        if ( !*((_DWORD *)HeapHandle + 31) )
        {
          goto LABEL_17;
        }
        v5[11] = v5[8] ^ v5[9] ^ v5[10];
        *((_DWORD *)v5 + 2) ^= *((_DWORD *)HeapHandle + 34);
      }
      if ( *((_DWORD *)HeapHandle + 31) )
      {
        *(_DWORD *)(v8 + 8) ^= *((_DWORD *)HeapHandle + 34);
        if ( *(_BYTE *)(v8 + 11) != (*(_BYTE *)(v8 + 8) ^ (unsigned __int8)(*(_BYTE *)(v8 + 9) ^ *(_BYTE *)(v8 + 10))) )
        {
          RtlpAnalyzeHeapFailure((__int64)HeapHandle, v8);
        }
      }
LABEL_17:
      v5 = (_BYTE *)v8;
      v9 = *(_BYTE *)(v8 + 10);
      v10 = (_BYTE *)(v8 + 8);
      if ( (v9 & 1) != 0 )
      {
        goto LABEL_63;
      }
      v11 = *(unsigned __int16 *)v10;
      if ( (v9 & 8) == 0 )
      {
        v28 = 16 * v11 - 32;
        v29 = (_DWORD *)(v8 + 32);
        if ( (v9 & 4) != 0 && (*((_BYTE *)HeapHandle + 112) & 0x40) != 0 )
        {
          v30 = v28 >> 2;
          if ( v28 >= 4 )
          {
            if ( ((unsigned __int8)v29 & 4) != 0 )
            {
              *v29 = -17891602;
              --v30;
              v29 = (_DWORD *)(v8 + 36);
            }
            memset64(v29, 0xFEEEFEEEFEEEFEEEuLL, v30 >> 1);
            if ( (v30 & 1) != 0 )
            {
              v29[v30 - 1] = -17891602;
            }
          }
        }
        else
        {
          memset_thunk_772440563353939046((void *)(v8 + 32), 0, v28);
        }
LABEL_63:
        if ( *(_BYTE *)(v8 + 15) == 3 )
        {
          v8 += *(_QWORD *)(v8 + 56) + 64LL;
        }
        else
        {
          v8 += 16LL * *(unsigned __int16 *)v10;
        }
        goto LABEL_55;
      }
      v12 = (_QWORD *)(v8 + 16);
      v13 = *(_QWORD *)(v8 + 16);
      v14 = *(__int64 **)(v8 + 24);
      v32 = v14;
      v15 = *(_QWORD *)(v13 + 8);
      v16 = *v14;
      if ( *v14 == v15 && (_QWORD *)v16 == v12 )
      {
        *((_QWORD *)HeapHandle + 24) -= v11;
        v17 = *((_QWORD *)HeapHandle + 39);
        if ( v17 )
        {
          v18 = *(unsigned __int16 *)v10;
          while ( 1 )
          {
            v19 = *(unsigned int *)(v17 + 8);
            if ( v18 < v19 )
            {
              break;
            }
            if ( !*(_QWORD *)v17 )
            {
              LODWORD(v18) = v19 - 1;
              break;
            }
            v17 = *(_QWORD *)v17;
          }
          RtlpHeapRemoveListEntry((__int64)HeapHandle, v17, 1, (__int64 *)(v8 + 16), v18, *(unsigned __int16 *)v10);
          v14 = v32;
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || RtlpCommitBlock((__int64)HeapHandle, v8) )
        {
          v20 = *(unsigned __int16 *)v10;
          *(_BYTE *)(v8 + 10) = 0;
          *(_BYTE *)(v8 + 15) = 0;
          v21 = (_QWORD **)((char *)HeapHandle + 336);
          if ( *((_QWORD *)HeapHandle + 39) )
          {
            Entry = RtlpFindEntry((__int64)HeapHandle, v20);
          }
          else
          {
            Entry = *v21;
          }
          while ( v21 != Entry )
          {
            if ( *((_DWORD *)HeapHandle + 31) )
            {
              v23 = *((_DWORD *)Entry - 2);
              if ( (v23 & *((_DWORD *)HeapHandle + 31)) != 0 )
              {
                v23 ^= *((_DWORD *)HeapHandle + 34);
              }
            }
            else
            {
              LOWORD(v23) = *((_WORD *)Entry - 4);
            }
            if ( (unsigned __int16)v20 <= (unsigned __int16)v23 )
            {
              break;
            }
            Entry = (_QWORD *)*Entry;
          }
          v24 = (__int64 *)Entry[1];
          if ( (_QWORD *)*v24 == Entry )
          {
            *v12 = Entry;
            *(_QWORD *)(v8 + 24) = v24;
            *v24 = (__int64)v12;
            Entry[1] = v12;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v24, 0LL);
          }
          *((_QWORD *)HeapHandle + 24) += *(unsigned __int16 *)v10;
          v25 = *((_QWORD *)HeapHandle + 39);
          if ( v25 )
          {
            v26 = *(unsigned __int16 *)v10;
            while ( 1 )
            {
              v27 = *(unsigned int *)(v25 + 8);
              if ( v26 < v27 )
              {
                break;
              }
              if ( !*(_QWORD *)v25 )
              {
                LODWORD(v26) = v27 - 1;
                break;
              }
              v25 = *(_QWORD *)v25;
            }
            RtlpHeapAddListEntry((__int64)HeapHandle, v25, 1, v8 + 16, v26, *(unsigned __int16 *)v10);
          }
          if ( *((_DWORD *)HeapHandle + 31) )
          {
            *(_BYTE *)(v8 + 11) = *v10 ^ *(_BYTE *)(v8 + 9) ^ *(_BYTE *)(v8 + 10);
            *(_DWORD *)v10 ^= *((_DWORD *)HeapHandle + 34);
          }
        }
        else
        {
          RtlpDeCommitFreeBlock((__int64)HeapHandle, v8, *(unsigned __int16 *)v10, 1);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, (__int64)HeapHandle, v8 + 16, v15, v16, 0LL);
      }
      v5 = 0LL;
LABEL_55:
      v7 = v33;
    }
  }
  if ( v5 && *((_DWORD *)HeapHandle + 31) )
  {
    v5[11] = v5[8] ^ v5[9] ^ v5[10];
    *((_DWORD *)v5 + 2) ^= *((_DWORD *)HeapHandle + 34);
  }
  if ( v31 )
  {
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
  }
  return 0;
}
