/*
 * XREFs of UdpCountEndpoints @ 0x140066AE0
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140141140 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpCountEndpoints(unsigned __int16 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  KIRQL v3; // di
  __int64 v4; // rbx
  __int64 v5; // r8
  ULONG MaximumProcessorCount; // edi
  __int64 v7; // r11
  unsigned int v8; // eax
  __m128i v9; // xmm5
  __m128i v10; // xmm4
  __int64 v11; // r10
  __m128i v12; // xmm1
  __int64 v13; // r9
  __m128i v14; // xmm2
  __int64 v15; // r8
  __m128i v16; // xmm0
  __int64 v17; // rdx
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm4
  __int64 v21; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  v2 = 0;
  v3 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1402356F8);
  if ( !KeTestSpinLock(&qword_1402356F0) )
  {
    _InterlockedDecrement(dword_1402356F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1402356F0, &LockHandle);
    _InterlockedIncrement(dword_1402356F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *((_QWORD *)&UdpInetTransport + v1 + 44);
  if ( v4
    && (v5 = *(_QWORD *)(v4 + 16),
        (_InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v5
                                     + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
           2uLL) & 1) != 0) )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
    _InterlockedDecrement(dword_1402356F8);
    KeLowerIrql(v3);
  }
  else
  {
    _InterlockedDecrement(dword_1402356F8);
    KeLowerIrql(v3);
    if ( !v4 )
      return v2;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount )
  {
    v7 = *(_QWORD *)(v4 + 128);
    v8 = 0;
    if ( MaximumProcessorCount < 8 )
      goto LABEL_17;
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      v11 = v8 + 7;
      v12 = _mm_cvtsi32_si128(*(_DWORD *)(v7 + ((unsigned __int64)(v8 + 3) << 7) + 40));
      v13 = v8 + 6;
      v14 = _mm_cvtsi32_si128(*(_DWORD *)(v7 + ((unsigned __int64)(v8 + 2) << 7) + 40));
      v15 = v8 + 5;
      v16 = _mm_cvtsi32_si128(*(_DWORD *)(v7 + ((unsigned __int64)(v8 + 1) << 7) + 40));
      v17 = v8 + 4;
      v18 = _mm_cvtsi32_si128(*(_DWORD *)(v7 + ((unsigned __int64)v8 << 7) + 40));
      v8 += 8;
      v9 = _mm_add_epi32(v9, _mm_unpacklo_epi64(_mm_unpacklo_epi32(v18, v16), _mm_unpacklo_epi32(v14, v12)));
      v10 = _mm_add_epi32(
              v10,
              _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)(v7 + (v17 << 7) + 40)),
                  _mm_cvtsi32_si128(*(_DWORD *)(v7 + (v15 << 7) + 40))),
                _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)(v7 + (v13 << 7) + 40)),
                  _mm_cvtsi32_si128(*(_DWORD *)(v7 + (v11 << 7) + 40)))));
    }
    while ( v8 < (MaximumProcessorCount & 0xFFFFFFF8) );
    v19 = _mm_add_epi32(v10, v9);
    v20 = _mm_add_epi32(v19, _mm_srli_si128(v19, 8));
    v2 = _mm_cvtsi128_si32(_mm_add_epi32(v20, _mm_srli_si128(v20, 4)));
    if ( v8 < MaximumProcessorCount )
    {
LABEL_17:
      do
      {
        v21 = v8++;
        v2 += *(_DWORD *)((v21 << 7) + v7 + 40);
      }
      while ( v8 < MaximumProcessorCount );
    }
  }
  InetDereferenceAf(v4);
  return v2;
}
