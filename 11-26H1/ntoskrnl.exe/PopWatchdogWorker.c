/*
 * XREFs of PopWatchdogWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopResolveWatchdogParam
 *     PopUpdateWatchdogNoWorkersEvent
 *     RtlGetInterruptTimePrecise
 */

ULONGLONG __fastcall PopWatchdogWorker(__int64 a1)
{
  KIRQL v2; // di
  __m128i v3; // xmm6
  __m128i v4; // xmm7
  __m128i v5; // xmm8
  ULONG_PTR v6; // rdi
  ULONG_PTR v7; // rsi
  ULONG_PTR v8; // rbp
  ULONG_PTR BugCheckParameter4; // r14
  ULONGLONG result; // rax
  ULONG BugCheckCode[4]; // [rsp+40h] [rbp-98h]
  __int64 v12; // [rsp+80h] [rbp-58h]
  LARGE_INTEGER PerformanceCounter; // [rsp+E0h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 376) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v2 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  if ( *(_BYTE *)(a1 + 208) && RtlGetInterruptTimePrecise(&PerformanceCounter) >= *(_QWORD *)(a1 + 304) )
  {
    v3 = *(__m128i *)(a1 + 232);
    v4 = *(__m128i *)(a1 + 248);
    v5 = *(__m128i *)(a1 + 264);
    *(_OWORD *)BugCheckCode = *(_OWORD *)(a1 + 216);
    v12 = *(_QWORD *)(a1 + 280);
    KeReleaseSpinLock(&PopWatchdogLock, v2);
    v6 = PopResolveWatchdogParam(v3.m128i_i64[0], _mm_cvtsi128_si32(v5));
    v7 = PopResolveWatchdogParam(_mm_srli_si128(v3, 8).m128i_i64[0], _mm_cvtsi128_si32(_mm_srli_si128(v5, 1)));
    v8 = PopResolveWatchdogParam(v4.m128i_i64[0], _mm_cvtsi128_si32(_mm_srli_si128(v5, 2)));
    BugCheckParameter4 = PopResolveWatchdogParam(
                           _mm_srli_si128(v4, 8).m128i_i64[0],
                           _mm_cvtsi128_si32(_mm_srli_si128(v5, 3)));
    *(_QWORD *)(a1 + 384) = RtlGetInterruptTimePrecise(&PerformanceCounter);
    *(_BYTE *)(a1 + 209) = 1;
    if ( !_mm_srli_si128(v5, 8).m128i_u64[0] )
    {
      KeBugCheckEx(BugCheckCode[2], v6, v7, v8, BugCheckParameter4);
    }
    guard_dispatch_icall_no_overrides(v12, BugCheckCode[2], v6, v7, v8, BugCheckParameter4);
    v2 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  }
  *(_BYTE *)(a1 + 21) = 0;
  PopUpdateWatchdogNoWorkersEvent(a1);
  KeReleaseSpinLock(&PopWatchdogLock, v2);
  result = RtlGetInterruptTimePrecise(&PerformanceCounter);
  *(_QWORD *)(a1 + 392) = result;
  return result;
}
