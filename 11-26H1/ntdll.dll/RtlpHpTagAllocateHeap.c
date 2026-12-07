/*
 * XREFs of RtlpHpTagAllocateHeap
 * Callers:
 *     RtlAllocateHeapFull
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlAcquireSRWLockShared
 *     RtlCSparseBitmapBitmaskRead
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeapRaiseException
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpAllocateHeap
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpVsChunkSize
 *     RtlReleaseSRWLockShared
 */

unsigned __int64 __fastcall RtlpHpTagAllocateHeap(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int16 v3; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 SubProcessTag; // rdi
  __int64 v9; // rbx
  __int16 Tag; // ax
  unsigned int v11; // r15d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  int v16; // r9d
  int v17; // r10d
  unsigned int v18; // edx
  int v19; // r8d
  int v20; // ecx
  bool v21; // zf
  struct _TEB *v22; // r9
  unsigned int v23; // r11d
  int v24; // esi
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  int v29; // esi
  unsigned __int64 Heap; // rdi
  struct _TEB *v31; // rbx
  int v32; // r13d
  __int64 v33; // rsi
  __int64 v34; // rax
  int v35; // ecx
  unsigned __int64 Metadata; // rax
  unsigned __int64 v37; // rbx
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int64 v41; // r9
  char v42; // cl
  unsigned __int64 v43; // r8
  __int64 v44; // r8
  char v45; // r11
  unsigned __int64 v46; // rdx
  int v47; // r11d
  __int64 v48; // rax
  unsigned __int64 UserSize; // rax
  __int64 v50; // r14
  __int64 v52[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD Buf1[2]; // [rsp+30h] [rbp-58h] BYREF

  v3 = 0;
  v7 = -1LL;
  if ( *(_DWORD *)(a1 + 16) == -571548178
    && a1 != qword_1801C81B8[2 * (unsigned int)dword_18017E978[BYTE1(RtlpHpEnvHandle)]] )
  {
    Buf1[1] = 0LL;
    SubProcessTag = (unsigned __int64)NtCurrentTeb()->SubProcessTag;
    Buf1[0] = SubProcessTag;
    if ( !memcmp(Buf1, &RtlpHpNullGUID, 0x10uLL) )
    {
      Tag = 0;
    }
    else
    {
      if ( word_1801C9C24
        && (v9 = *(_QWORD *)(qword_1801C9C18 + 8LL * (unsigned __int16)word_1801C9C24 - 8),
            !memcmp((const void *)(v9 + 16), Buf1, 0x10uLL)) )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 32), a2);
        Tag = *(_WORD *)(v9 + 40);
      }
      else
      {
        v11 = dword_1801C9C0C;
        v12 = 0LL;
        v13 = dword_1801C9C0C & 0x1F;
        v14 = -1LL << v13;
        v52[0] = 0x8B7970C2A4EFB2A9uLL * BYTE1(SubProcessTag)
               + 0x3433B6F080FF8F35LL * BYTE2(SubProcessTag)
               + 0x331D01712E1LL
               * (HIBYTE(SubProcessTag)
                + 37
                * (BYTE6(SubProcessTag)
                 + 37 * (BYTE5(SubProcessTag) + 37 * (BYTE4(SubProcessTag) + 37LL * BYTE3(SubProcessTag)))))
               + 0x201911C49281756FLL
               + 0x288D4C21D6A4D26DLL * (unsigned __int8)SubProcessTag;
        v15 = v52[0] & (-1LL << v13);
LABEL_8:
        if ( v12 )
        {
          goto LABEL_11;
        }
        if ( v11 >= 0x20 )
        {
          v13 = qword_1801C9C10;
          v12 = qword_1801C9C10
              + 8
              * ((37
                * (37
                 * (37
                  * (37 * (37 * (37 * (37 * (unsigned __int8)v15 + BYTE1(v15)) + BYTE2(v15)) + BYTE3(v15)) + BYTE4(v15))
                  + BYTE5(v15))
                 + BYTE6(v15))
                + HIBYTE(v15)
                - 877075889) & ((v11 >> 5) - 1));
LABEL_11:
          while ( 1 )
          {
            v12 = *(_QWORD *)v12;
            if ( (v12 & 1) != 0 )
            {
              break;
            }
            if ( v15 == (v14 & *(_QWORD *)(v12 + 8)) )
            {
              if ( !v12 )
              {
                break;
              }
              if ( memcmp(Buf1, (const void *)(v12 + 16), 0x10uLL) )
              {
                goto LABEL_8;
              }
              _InterlockedAdd64((volatile signed __int64 *)(v12 + 32), a2);
              Tag = *(_WORD *)(v12 + 40);
              if ( Tag )
              {
                goto LABEL_18;
              }
              break;
            }
          }
        }
        Tag = RtlpHpTagContextAllocateTag(v13, Buf1, v52[0], a2);
      }
      if ( Tag )
      {
LABEL_18:
        word_1801C9C24 = Tag;
      }
    }
    v3 = Tag;
  }
  v16 = a3 | 0x100;
  if ( !v3 )
  {
    v16 = a3;
  }
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( v16 )
    {
      if ( v16 == 8 )
      {
        v17 = 2;
      }
      else
      {
        v18 = ((v16 & 8) != 0 ? 2 : 0) | 0x80000000;
        if ( (v16 & 4) == 0 )
        {
          v18 = (v16 & 8) != 0 ? 2 : 0;
        }
        v19 = v18 | 0x100;
        if ( (v16 & 0x100) == 0 )
        {
          v19 = v18;
        }
        v20 = v19 | v16 & 0xE00;
        if ( (v16 & 0xE00) == 0 )
        {
          v20 = v19;
        }
        v17 = v20 | 0x10000000;
        if ( (v16 & 0x10) == 0 )
        {
          v17 = v20;
        }
      }
    }
    else
    {
      v17 = 0;
    }
    v21 = NtCurrentTeb()->HeapPgSamplingCount == 1;
    __writegsqword(0x248u, NtCurrentTeb()->HeapPgSamplingCount - 1);
    if ( v21 )
    {
      v22 = NtCurrentTeb();
      v23 = RtlpHpPgSamplingRateMask;
      if ( RtlpHpPgSamplingRateMask == -1 )
      {
        v22->HeapPgSamplingCount = 0LL;
        v24 = 4096;
      }
      else
      {
        v25 = v22->RngState[0];
        v24 = 4096;
        v26 = v22->RngState[1];
        v27 = v26 + v25;
        v28 = v25 ^ v26;
        v22->RngState[0] = __ROL8__(v25, 24) ^ v28 ^ (v28 << 16);
        v22->RngState[1] = __ROL8__(v28, 37);
        NtCurrentTeb()->HeapPgSamplingCount = (v23 & HIDWORD(v27)) + 1;
      }
    }
    else
    {
      v24 = 0;
    }
    v29 = v17 | v24;
    Heap = (unsigned __int64)RtlpHpAllocateHeap(a1, a2, v29);
    if ( !Heap )
    {
      v31 = NtCurrentTeb();
      v31->LastStatusValue = -1073741801;
      v31->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_NO_MEMORY);
      if ( v29 < 0 || *(int *)(a1 + 20) < 0 )
      {
        RtlpAllocateHeapRaiseException(a2);
      }
    }
  }
  else
  {
    Heap = RtlpAllocateNTHeapInternal(a1, a2, v16);
  }
  if ( v3 )
  {
    if ( !Heap )
    {
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(qword_1801C9C18 + 8LL * v3 - 8) + 32LL), -(__int64)a2);
      return Heap;
    }
    v32 = *(_DWORD *)(a1 + 20);
    LODWORD(v33) = 0;
    LODWORD(v52[0]) = 0;
    if ( (_WORD)Heap )
    {
      v35 = 0;
    }
    else
    {
      v34 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((Heap - qword_1801C4928) >> 20));
      if ( !v34 || (v35 = v34 - 1, (_DWORD)v34 == 3) )
      {
        RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
        Metadata = RtlpHpLargeAllocGetMetadata(a1, Heap);
        if ( Metadata )
        {
          v33 = *(_QWORD *)(Metadata + 32) & 1LL;
          v37 = (*(_QWORD *)(Metadata + 32) & 0xFFFFFFFFFFFFF000uLL) - *(unsigned __int16 *)(Metadata + 24);
        }
        else
        {
          v37 = -1LL;
        }
        RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 64));
        goto LABEL_69;
      }
    }
    v38 = 192LL * v35;
    v39 = v38 + a1 + 320;
    v40 = *(_QWORD *)v39;
    v41 = Heap & *(_QWORD *)v39;
    if ( !(RtlpHpHeapGlobals ^ v39 ^ *(_QWORD *)(v41 + 0x10) ^ v41)
      && (v42 = *(_BYTE *)(v38 + a1 + 328),
          v43 = v41 + 32 * ((unsigned __int64)(unsigned int)(Heap - v41) >> v42),
          v44 = v43 - 32LL * *(unsigned __int8 *)(v43 + 26),
          v45 = *(_BYTE *)(v44 + 24),
          (v45 & 3) == 3)
      && (v41 + ((unsigned int)((__int64)(v44 - v41) >> 5) << v42) == Heap || (v45 & 0x18) != 0) )
    {
      v46 = (v44 & v40) + ((unsigned int)((v44 - (v44 & v40)) >> 5) << v42);
      if ( Heap <= v46 )
      {
        v37 = (*(unsigned __int8 *)(v44 + 31) << v42) - (unsigned __int64)*(unsigned int *)(v44 + 4);
        LODWORD(v33) = *(_DWORD *)(v44 + 8) & 1;
      }
      else
      {
        v47 = v45 & 0x1C;
        if ( v47 == 8 )
        {
          v48 = RtlpHpLfhSubsegmentSizeBlock(*(_QWORD *)(v38 + a1 + 344), v46, Heap, (int *)v52);
          LODWORD(v33) = v52[0];
          v37 = v48;
        }
        else
        {
          if ( v47 == 12 )
          {
            UserSize = RtlpHpVsChunkSize(*(_QWORD *)(v38 + a1 + 352), Heap, v44, (int *)v52);
          }
          else
          {
            UserSize = RtlpHpPgGetUserSize(*(_RTL_SRWLOCK **)(v38 + a1 + 456), Heap, (int *)v52);
          }
          LODWORD(v33) = v52[0];
          v37 = UserSize;
        }
      }
    }
    else
    {
      v37 = -1LL;
    }
LABEL_69:
    if ( v37 != -1LL )
    {
      if ( !(_DWORD)v33 )
      {
        MEMORY[0] = v3;
        return Heap;
      }
      v50 = v37 + Heap + 16;
      if ( (v32 & 0x2000) == 0 )
      {
        v50 = v37 + Heap;
      }
      v7 = (v50 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    }
    *(_WORD *)v7 = v3;
  }
  return Heap;
}
