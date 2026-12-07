/*
 * XREFs of RtlSizeHeap
 * Callers:
 *     RtlDebugSizeHeap
 *     RtlpAllocationSize
 *     RtlpDumpEntryInfo
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHpTagReAllocateHeap
 *     RtlpScanHeapAllocBlocks
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCompareMemory
 *     RtlCSparseBitmapBitmaskRead
 *     RtlDebugSizeHeap
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpVsChunkSize
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 *     RtlReleaseSRWLockShared
 */

SIZE_T RtlSizeHeap(HANDLE HeapHandle, ULONG Flags, PCVOID BaseAddress)
{
  int v6; // r14d
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  SIZE_T UserSize; // rsi
  __int64 v15; // r10
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned __int64 v18; // r9
  char v19; // cl
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // r11
  char v22; // r8
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  ULONG v26; // esi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  int v29; // ecx
  struct _TEB *v30; // rbx
  char v31; // al
  int v32; // eax
  int v33; // r8d
  char v34; // cl
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax

  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( BaseAddress && ((unsigned __int8)BaseAddress & 0xF) == 0 )
    {
      v6 = *((_DWORD *)HeapHandle + 5);
      if ( (_WORD)BaseAddress )
      {
        v8 = 0;
      }
      else
      {
        v7 = RtlCSparseBitmapBitmaskRead(
               (__int64)&unk_1801C4930,
               2 * (((unsigned __int64)BaseAddress - qword_1801C4928) >> 20));
        if ( !v7 || (v8 = v7 - 1, (_DWORD)v7 == 3) )
        {
          RtlAcquireSRWLockShared((PRTL_SRWLOCK)HeapHandle + 8);
          v9 = *((_QWORD *)HeapHandle + 10);
          v10 = *((_QWORD *)HeapHandle + 9);
          if ( (v9 & 1) != 0 )
          {
            if ( !v10 )
            {
              goto LABEL_22;
            }
            v10 ^= (unsigned __int64)HeapHandle + 72;
          }
          v11 = v9 & 1;
          while ( v10 )
          {
            v12 = *(_QWORD *)(v10 + 24);
            if ( (unsigned __int64)BaseAddress >= (v12 & 0xFFFFFFFFFFFF0000uLL) )
            {
              if ( (unsigned __int64)BaseAddress <= (v12 & 0xFFFFFFFFFFFF0000uLL) )
              {
                UserSize = (*(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v12;
                RtlReleaseSRWLockShared((PRTL_SRWLOCK)HeapHandle + 8);
                goto LABEL_37;
              }
              v13 = *(_QWORD *)(v10 + 8);
            }
            else
            {
              v13 = *(_QWORD *)v10;
            }
            if ( v11 && v13 )
            {
              v10 ^= v13;
            }
            else
            {
              v10 = v13;
            }
          }
LABEL_22:
          UserSize = -1LL;
          RtlReleaseSRWLockShared((PRTL_SRWLOCK)HeapHandle + 8);
          goto LABEL_37;
        }
      }
      v15 = 192LL * v8;
      v16 = (unsigned __int64)HeapHandle + v15 + 320;
      v17 = *(_QWORD *)v16;
      v18 = (unsigned __int64)BaseAddress & *(_QWORD *)v16;
      if ( !(RtlpHpHeapGlobals ^ v16 ^ *(_QWORD *)(v18 + 0x10) ^ v18)
        && (v19 = *((_BYTE *)HeapHandle + v15 + 328),
            v20 = v18 + 32 * ((unsigned __int64)(unsigned int)((_DWORD)BaseAddress - v18) >> v19),
            v21 = v20 - 32LL * *(unsigned __int8 *)(v20 + 26),
            v22 = *(_BYTE *)(v21 + 24),
            (v22 & 3) == 3)
        && ((PCVOID)(v18 + ((unsigned int)((__int64)(v21 - v18) >> 5) << v19)) == BaseAddress || (v22 & 0x18) != 0) )
      {
        v23 = (v21 & v17) + ((unsigned int)((__int64)(v21 - (v21 & v17)) >> 5) << v19);
        if ( (unsigned __int64)BaseAddress <= v23 )
        {
          UserSize = (*(unsigned __int8 *)(v21 + 31) << v19) - (unsigned __int64)*(unsigned int *)(v21 + 4);
        }
        else
        {
          v24 = *(_BYTE *)(v21 + 24) & 0x1C;
          if ( (_DWORD)v24 == 8 )
          {
            UserSize = RtlpHpLfhSubsegmentSizeBlock(
                         *(_QWORD *)((char *)HeapHandle + v15 + 344),
                         v23,
                         (__int64)BaseAddress,
                         0LL);
          }
          else if ( (_DWORD)v24 == 12 )
          {
            UserSize = RtlpHpVsChunkSize(*(_QWORD *)((char *)HeapHandle + v15 + 352), (__int64)BaseAddress, v24, 0LL);
          }
          else
          {
            UserSize = RtlpHpPgGetUserSize(
                         *(_RTL_SRWLOCK **)((char *)HeapHandle + v15 + 456),
                         (__int64)BaseAddress,
                         0LL);
          }
        }
      }
      else
      {
        UserSize = -1LL;
      }
LABEL_37:
      if ( UserSize == -1LL )
      {
        goto LABEL_41;
      }
      if ( (v6 & 0x2000) == 0 || RtlCompareMemory((char *)BaseAddress + UserSize, &CheckHeapFillPattern, 0x10uLL) == 16 )
      {
        return UserSize;
      }
    }
    UserSize = -1LL;
LABEL_41:
    RtlpLogHeapFailure(9, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    return UserSize;
  }
  v26 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v26 & 0x61000000) != 0 && (v26 & 0x10000000) == 0 )
  {
    return RtlDebugSizeHeap((PRTL_CRITICAL_SECTION *)HeapHandle, v26, (char *)BaseAddress);
  }
  if ( (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
  {
    v27 = RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
    goto LABEL_55;
  }
  if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
  {
    v28 = (unsigned __int64)BaseAddress;
    v29 = 9;
    goto LABEL_54;
  }
  v27 = (unsigned __int64)BaseAddress - 16;
  _m_prefetchw((char *)BaseAddress - 16);
  if ( *((char *)BaseAddress - 1) == 5 )
  {
    v27 -= 16LL * (unsigned __int8)*((char *)BaseAddress - 2);
  }
  if ( (*(_BYTE *)(v27 + 15) & 0x3F) == 0 )
  {
    v28 = v27;
    v29 = 8;
LABEL_54:
    RtlpLogHeapFailure(v29, (__int64)HeapHandle, v28, 0LL, 0LL, 0LL);
    v27 = 0LL;
  }
LABEL_55:
  if ( !v27 )
  {
    v30 = NtCurrentTeb();
    v30->LastStatusValue = -1073741811;
    v30->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    return -1LL;
  }
  v31 = *(_BYTE *)(v27 + 15);
  if ( v31 != 4 )
  {
    if ( v31 >= 0 )
    {
      if ( *((_DWORD *)HeapHandle + 31) )
      {
        v33 = *(_DWORD *)(v27 + 8);
        if ( (v33 & *((_DWORD *)HeapHandle + 31)) != 0 )
        {
          v33 ^= *((_DWORD *)HeapHandle + 34);
        }
      }
      else
      {
        LOWORD(v33) = *(_WORD *)(v27 + 8);
      }
    }
    else if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)((unsigned __int16)HeapHandle ^ *(_WORD *)(v27 + 8) ^ (v27 >> 4)) )
    {
      LOWORD(v33) = MEMORY[0x24];
    }
    else
    {
      LOWORD(v33) = *(_WORD *)(*(_QWORD *)(v27
                                         - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)HeapHandle ^ *(_DWORD *)(v27 + 8) ^ (unsigned int)(v27 >> 4)) >> 12))
                             + 36LL);
    }
    v34 = *(_BYTE *)(v27 + 15);
    if ( v34 == 5 )
    {
      v35 = (unsigned __int16)(*((_WORD *)HeapHandle + 70) ^ *(_WORD *)(v27 + 12));
    }
    else
    {
      if ( (v34 & 0x40) == 0 )
      {
        if ( (v34 & 0x3F) != 0x3F )
        {
          v35 = *(_BYTE *)(v27 + 15) & 0x3F;
          return 16LL * (unsigned __int16)v33 - v35;
        }
        if ( v34 < 0 )
        {
          if ( *(_WORD *)(v27 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ (unsigned __int16)HeapHandle ^ (v27 >> 4)) )
          {
            v36 = MEMORY[0x24];
          }
          else
          {
            v36 = *(unsigned __int16 *)(*(_QWORD *)(v27
                                                  - ((unsigned __int64)(*(_DWORD *)(v27 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)HeapHandle ^ (unsigned int)(v27 >> 4)) >> 12))
                                      + 36LL);
          }
          v35 = *(_QWORD *)(v27 + 16 * v36);
          return 16LL * (unsigned __int16)v33 - v35;
        }
        if ( *((_DWORD *)HeapHandle + 31) )
        {
          v37 = *(_DWORD *)(v27 + 8);
          if ( (v37 & *((_DWORD *)HeapHandle + 31)) != 0 )
          {
            v35 = *(_QWORD *)(v27 + 16LL * (unsigned __int16)(*((_WORD *)HeapHandle + 68) ^ v37));
            return 16LL * (unsigned __int16)v33 - v35;
          }
        }
        else
        {
          LOWORD(v37) = *(_WORD *)(v27 + 8);
        }
        v35 = *(_QWORD *)(v27 + 16LL * (unsigned __int16)v37);
        return 16LL * (unsigned __int16)v33 - v35;
      }
      v35 = *(unsigned __int16 *)(v27 + 16LL * (*(_BYTE *)(v27 + 15) & 0x3F) + 12);
    }
    return 16LL * (unsigned __int16)v33 - v35;
  }
  if ( *((_DWORD *)HeapHandle + 31) )
  {
    v32 = *(_DWORD *)(v27 + 8);
    if ( (v32 & *((_DWORD *)HeapHandle + 31)) != 0 )
    {
      return *(_QWORD *)(v27 - 16) - (unsigned __int16)(*((_WORD *)HeapHandle + 68) ^ v32);
    }
  }
  else
  {
    LOWORD(v32) = *(_WORD *)(v27 + 8);
  }
  return *(_QWORD *)(v27 - 16) - (unsigned __int16)v32;
}
