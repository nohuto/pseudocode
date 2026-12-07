/*
 * XREFs of TppAllocThreadData
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     RtlAllocateHeap_0
 */

unsigned __int64 __fastcall TppAllocThreadData(_QWORD *a1)
{
  struct _TEB *v2; // rbx
  unsigned __int64 result; // rax
  _QWORD *v4; // rdx
  volatile unsigned __int64 InterruptTimeBias; // r8
  __int64 i; // rcx

  *a1 = 0LL;
  v2 = NtCurrentTeb();
  result = (unsigned __int64)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 2883584) | 8, 0x88uLL);
  v4 = (_QWORD *)result;
  if ( result )
  {
    *(_DWORD *)(result + 8) |= 3u;
    InterruptTimeBias = SharedUserData.InterruptTimeBias;
    for ( i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart; ; i = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      result = SharedUserData.InterruptTimeBias;
      if ( InterruptTimeBias == SharedUserData.InterruptTimeBias )
      {
        break;
      }
      _mm_pause();
      InterruptTimeBias = SharedUserData.InterruptTimeBias;
    }
    v4[3] = i - InterruptTimeBias;
    v2->ThreadPoolData = v4;
    *a1 = v4;
  }
  else
  {
    v2->ThreadPoolData = 0LL;
  }
  return result;
}
