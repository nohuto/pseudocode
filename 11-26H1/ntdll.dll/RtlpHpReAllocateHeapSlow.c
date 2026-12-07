/*
 * XREFs of RtlpHpReAllocateHeapSlow
 * Callers:
 *     RtlpHpReAllocateHeap
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpCallInterceptRoutine
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpExtrasGet
 *     RtlpHpLargeReAlloc
 *     RtlpHpReallocComputeSizes
 *     RtlpHpSegReAlloc
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapReallocateEvent
 */

__int64 __fastcall RtlpHpReAllocateHeapSlow(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v4; // r12d
  __int64 v9; // xmm7_8
  __m128i v10; // xmm6
  int v11; // ebx
  int v12; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rax
  int v22; // edi
  int v23; // edx
  unsigned __int64 v24; // rax
  __int128 v25; // [rsp+30h] [rbp-50h] BYREF
  __m128i v26; // [rsp+40h] [rbp-40h]
  unsigned __int64 v27; // [rsp+50h] [rbp-30h]

  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v24 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, a3, a2, 0LL);
    if ( v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v4 = *(_BYTE *)(v24 + 2) & 0xF;
      if ( (*(_BYTE *)(v24 + 2) & 0xF) != 0 )
      {
        __writegsqword(0x250u, 0LL);
        v22 = RtlpCallInterceptRoutine(v4, a1, a3, 5, v24 + 16);
        __writegsqword(0x250u, a1 + 20);
        v23 = *(_DWORD *)(a1 + 20);
        if ( (v23 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
        {
          RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v23);
        }
        if ( v22 < 0 )
        {
          return -1LL;
        }
      }
    }
  }
  v9 = 0LL;
  v27 = 0LL;
  v10 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v14 = 0LL;
  }
  else if ( (unsigned int)RtlpHpReallocComputeSizes((_RTL_SRWLOCK *)a1, a3, a4, a2, (__int64)&v25) && v27 >= a4 )
  {
    if ( (_QWORD)v25 != a4 )
    {
      v11 = a2 & 0x10003000;
      if ( (_WORD)a3 )
      {
        v12 = 0;
      }
      else
      {
        v21 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a3 - qword_1801C4928) >> 20));
        if ( !v21 || (_DWORD)v21 == 3 )
        {
          v13 = RtlpHpLargeReAlloc(a1, v11, a3, (__int64)&v25);
LABEL_9:
          v14 = v13;
          if ( v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v15 = v26.m128i_i64[1];
            if ( (a2 & 2) != 0 && v26.m128i_i64[1] > (unsigned __int64)v25 )
            {
              memset_thunk_772440563353939046((void *)(v25 + v13), 0, v26.m128i_i64[1] - v25);
            }
            if ( (a2 & 0x2000) != 0 )
            {
              *(__m128i *)(v15 + v14) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
            }
            v9 = v25;
            v10 = v26;
          }
          goto LABEL_14;
        }
        v12 = v21 - 1;
      }
      v13 = RtlpHpSegReAlloc(a1 + 192LL * v12 + 320, v11, a3, (__int64)&v25);
      goto LABEL_9;
    }
    v14 = a3;
  }
  else
  {
    v14 = -1LL;
  }
LABEL_14:
  if ( v4 )
  {
    v18 = a3;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v18 = v14;
    }
    v19 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, v18, a2, 0LL);
    __writegsqword(0x250u, 0LL);
    RtlpCallInterceptRoutine(v4, a1, v18, 6, v19 + 16);
    __writegsqword(0x250u, a1 + 20);
    v20 = *(_DWORD *)(a1 + 20);
    if ( (v20 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v20);
    }
  }
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( RtlpHpStackLoggingEnabled(a1) )
    {
      RtlpHpStackTraceRemoveStack(v16, a3);
      RtlpHpStackTraceAddStack(a1, v14);
    }
    if ( *(char *)(a1 + 20) < 0 )
    {
      RtlpLogHeapReallocateEvent(a1, v14, a3, v9, _mm_srli_si128(v10, 8).m128i_i64[0], 3);
    }
  }
  return v14;
}
