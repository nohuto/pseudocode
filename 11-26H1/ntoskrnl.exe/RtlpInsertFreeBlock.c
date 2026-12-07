/*
 * XREFs of RtlpInsertFreeBlock
 * Callers:
 *     RtlpCreateSplitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpInitializeHeapSegment
 * Callees:
 *     DbgPrint
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapHandleError
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpInsertFreeBlock(__int64 a1, unsigned __int64 a2, __int64 *Entry)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r15
  __int16 v7; // cx
  __int64 v8; // rax
  __int64 v9; // rbp
  char v10; // al
  __int64 **v11; // r14
  unsigned __int16 v12; // r13
  char v13; // cl
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  _DWORD *v17; // r8
  unsigned __int64 v18; // rdx
  int v19; // ecx
  unsigned __int16 v20; // ax
  __int64 *v21; // rax
  __int64 **v22; // r14
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  int v25; // ecx
  int v26; // [rsp+38h] [rbp-50h]
  char v27; // [rsp+A0h] [rbp+18h]

  if ( Entry )
  {
    v5 = *(unsigned __int16 *)(a1 + 140);
    v6 = (unsigned __int64)Entry;
    v7 = *(_WORD *)(a2 + 12);
    if ( (_WORD)v5 == v7
      && RtlpHeapErrorHandlerThreshold >= 1
      && (*(_BYTE *)(a2 + 10) & 8) == 0
      && ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) != a2 )
    {
      DbgPrint(
        "((FreeBlock->Flags & HEAP_ENTRY_DECOMMITTED) || (ROUND_UP_TO_POWER2(FreeBlock, PAGE_SIZE) == (ULONG_PTR)FreeBlock))",
        v5,
        Entry,
        0LL);
      RtlpHeapHandleError();
    }
    v8 = *(unsigned __int8 *)(a2 + 14);
    LOWORD(v5) = v7 ^ v5;
    if ( (_BYTE)v8 )
    {
      v9 = (a2 & 0xFFFFFFFFFFFF0000uLL) - (v8 << 16) + 0x10000;
    }
    else
    {
      v9 = a1;
    }
    v10 = *(_BYTE *)(a2 + 10);
    v11 = (__int64 **)(a1 + 336);
    v27 = v10;
    while ( v6 )
    {
      if ( v6 <= 0xFF00 )
      {
        v12 = v6;
        v13 = v10;
      }
      else
      {
        v12 = -272;
        v13 = 0;
        if ( v6 != 65281 )
        {
          v12 = -256;
        }
      }
      *(_BYTE *)(a2 + 10) = v13;
      *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 140) ^ v5;
      v14 = *(_QWORD *)(v9 + 40);
      if ( v14 == v9 )
      {
        LOBYTE(v15) = 0;
      }
      else
      {
        v15 = ((a2 - v9) >> 16) + 1;
        if ( v15 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v14, a2, v9, 0LL, 0LL);
          v13 = *(_BYTE *)(a2 + 10);
        }
      }
      *(_BYTE *)(a2 + 14) = v15;
      *(_BYTE *)(a2 + 10) = v13 & 0xF0;
      *(_WORD *)(a2 + 8) = v12;
      *(_BYTE *)(a2 + 11) = 0;
      *(_BYTE *)(a2 + 15) = 0;
      if ( (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
      {
        v16 = 16LL * v12 - 32;
        if ( v16 >= 4 )
        {
          v17 = (_DWORD *)(a2 + 32);
          v18 = v16 >> 2;
          if ( (((_BYTE)a2 + 32) & 4) != 0 )
          {
            *v17 = -17891602;
            --v18;
            v17 = (_DWORD *)(a2 + 36);
          }
          memset64(v17, 0xFEEEFEEEFEEEFEEEuLL, v18 >> 1);
          if ( (v18 & 1) != 0 )
          {
            v17[v18 - 1] = -17891602;
          }
        }
        *(_BYTE *)(a2 + 10) |= 4u;
      }
      if ( *(_QWORD *)(a1 + 312) )
      {
        Entry = RtlpFindEntry(a1, v12);
      }
      else
      {
        Entry = *v11;
      }
      while ( v11 != (__int64 **)Entry )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v19 = *((_DWORD *)Entry - 2);
          LOWORD(v26) = v19;
          if ( (v19 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v26 = *(_DWORD *)(a1 + 136) ^ v19;
          }
          v20 = v26;
        }
        else
        {
          v20 = *((_WORD *)Entry - 4);
        }
        if ( v12 <= v20 )
        {
          break;
        }
        Entry = (__int64 *)*Entry;
      }
      v21 = (__int64 *)Entry[1];
      v22 = (__int64 **)(a2 + 16);
      if ( (__int64 *)*v21 == Entry )
      {
        *v22 = Entry;
        *(_QWORD *)(a2 + 24) = v21;
        *v21 = (__int64)v22;
        Entry[1] = (__int64)v22;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v21, 0LL);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(a2 + 8);
      v23 = *(_QWORD *)(a1 + 312);
      if ( v23 )
      {
        while ( 1 )
        {
          v24 = *(unsigned int *)(v23 + 8);
          if ( *(unsigned __int16 *)(a2 + 8) < v24 )
          {
            break;
          }
          if ( !*(_QWORD *)v23 )
          {
            v25 = v24 - 1;
            goto LABEL_48;
          }
          v23 = *(_QWORD *)v23;
        }
        v25 = *(unsigned __int16 *)(a2 + 8);
LABEL_48:
        RtlpHeapAddListEntry(a1, v23, (__int64)Entry, a2 + 16, v25, *(unsigned __int16 *)(a2 + 8));
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
        *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      v10 = v27;
      v11 = (__int64 **)(a1 + 336);
      v6 -= v12;
      v5 = v12;
      a2 += 16LL * v12;
      if ( a2 >= *(_QWORD *)(v9 + 72) )
      {
        return;
      }
    }
    *(_WORD *)(a2 + 12) = *(_WORD *)(a1 + 140) ^ v5;
    if ( !(_WORD)v5 && RtlpHeapErrorHandlerThreshold >= 1 && ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) != a2 )
    {
      DbgPrint("ROUND_UP_TO_POWER2(FreeBlock, PAGE_SIZE) == (ULONG_PTR)FreeBlock", v5, Entry, 0LL);
      RtlpHeapHandleError();
    }
  }
}
