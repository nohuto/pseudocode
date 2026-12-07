/*
 * XREFs of ExpInsertLowLevelTableIntoFreeList
 * Callers:
 *     ExpAllocateHandleTable
 *     ExpAllocateHandleTableEntrySlow
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall ExpInsertLowLevelTableIntoFreeList(
        volatile signed __int32 *a1,
        struct _LIST_ENTRY *a2,
        struct _KTHREAD *a3,
        char a4)
{
  __m128i v5; // xmm3
  unsigned int v8; // r11d
  unsigned __int64 v9; // xmm4_8
  unsigned int v10; // ecx
  __int64 v11; // r8
  __m128i v12; // xmm0
  __int64 v13; // rdx
  __m128i v14; // xmm2
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  struct _LIST_ENTRY *v18; // rcx
  __m128i v19; // [rsp+20h] [rbp-18h] BYREF

  v5 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)a2, (__m128i)(unsigned __int64)a2);
  if ( a4 )
  {
    v8 = 1;
    v9 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    do
    {
      v10 = v8 + 1;
      v19.m128i_i64[0] = _xmm;
      v11 = v8;
      v8 += 2;
      v11 *= 2LL;
      v12 = _mm_add_epi32(_mm_load_si128(&v19), _mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 0));
      v13 = v10;
      *((_QWORD *)&a2->Flink + v11) = 0LL;
      a2[v13].Flink = (struct _LIST_ENTRY *)v9;
      v14 = _mm_add_epi64(_mm_slli_epi64(_mm_unpacklo_epi32(_mm_move_epi64(v12), (__m128i)0LL), 4u), v5);
      *((_QWORD *)&a2->Blink + v11) = v14.m128i_i64[0];
      a2[v13].Blink = (struct _LIST_ENTRY *)_mm_srli_si128(v14, 8).m128i_u64[0];
    }
    while ( v8 < 0xFF );
    a2[255].Flink = 0LL;
    a2[255].Blink = 0LL;
  }
  _InterlockedAdd(a1, 0x400u);
  if ( a4 )
  {
    v15 = (AutoBoost *)KeAbPreAcquire(a3, 0LL);
    v17 = v15;
    if ( _interlockedbittestandset64(&a3->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a3, v15, a3);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    v18 = a2 + 1;
    if ( a3->Header.WaitListHead.Flink )
    {
      a3->Header.WaitListHead.Blink->Blink = v18;
    }
    else
    {
      a3->Header.WaitListHead.Flink = v18;
    }
    a3->Header.WaitListHead.Blink = a2 + 255;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&a3->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&a3->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)a3);
  }
}
