/*
 * XREFs of RtlpHpReAllocateHeap
 * Callers:
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpLargeReAlloc
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpReallocComputeSizes
 *     RtlpHpSegReAlloc
 */

unsigned __int64 __fastcall RtlpHpReAllocateHeap(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int *v6; // rcx
  unsigned __int64 HeapSlow; // rbx
  int v8; // edi
  int v9; // r14d
  int v10; // esi
  int v11; // eax
  unsigned __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v15; // rax
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int128 v17; // [rsp+40h] [rbp-48h]
  unsigned __int64 v18; // [rsp+50h] [rbp-38h]

  v6 = (unsigned int *)(a1 + 20);
  HeapSlow = a3;
  __writegsqword(0x250u, (unsigned __int64)v6);
  v8 = a2 | *v6;
  v9 = v8 & 0x10003FFA;
  if ( (v8 & 0x3FF8) != 0 )
  {
    if ( (v8 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v6, v9);
    }
    HeapSlow = RtlpHpReAllocateHeapSlow(a1, v9, HeapSlow, a4);
  }
  else
  {
    v18 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
    {
      HeapSlow = 0LL;
      goto LABEL_13;
    }
    if ( !(unsigned int)RtlpHpReallocComputeSizes((_RTL_SRWLOCK *)a1, a3, a4, v9, (__int64)&v16) || v18 < a4 )
    {
      HeapSlow = -1LL;
      goto LABEL_13;
    }
    if ( (_QWORD)v16 != a4 )
    {
      v10 = v8 & 0x10003000;
      if ( (_WORD)HeapSlow )
      {
        v11 = 0;
      }
      else
      {
        v15 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((HeapSlow - qword_1801C4928) >> 20));
        if ( !v15 || (_DWORD)v15 == 3 )
        {
          v12 = RtlpHpLargeReAlloc(a1, v10, HeapSlow, (__int64)&v16);
LABEL_9:
          HeapSlow = v12;
          if ( v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v13 = *((_QWORD *)&v17 + 1);
            if ( (v8 & 2) != 0 && *((_QWORD *)&v17 + 1) > (unsigned __int64)v16 )
            {
              memset_thunk_772440563353939046((void *)(v16 + v12), 0, *((_QWORD *)&v17 + 1) - v16);
            }
            if ( (v8 & 0x2000) != 0 )
            {
              *(__m128i *)(v13 + HeapSlow) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
            }
          }
          goto LABEL_13;
        }
        v11 = v15 - 1;
      }
      v12 = RtlpHpSegReAlloc(a1 + 192LL * v11 + 320, v10, HeapSlow, (__int64)&v16);
      goto LABEL_9;
    }
  }
LABEL_13:
  __writegsqword(0x250u, 0LL);
  return HeapSlow;
}
