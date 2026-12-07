/*
 * XREFs of PopFxRequestWorkerInternal
 * Callers:
 *     PoFxSetComponentLatency
 *     PopFxRequestWorker
 * Callees:
 *     ExTryQueueWorkItem
 *     KeReleaseSemaphoreEx
 */

__int64 __fastcall PopFxRequestWorkerInternal(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  _KSEMAPHORE *v5; // rcx
  void *v6; // rdi
  __int64 *v7; // r14
  __int64 result; // rax
  __int64 v9; // rsi
  int v10; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    v5 = (_KSEMAPHORE *)(a1 + 184);
    v6 = (void *)(a1 + 216);
    v7 = (__int64 *)(a1 + 232);
  }
  else if ( (a2 & 1) != 0 )
  {
    v5 = &Semaphore;
    v6 = &unk_140F13AC0;
    v7 = (__int64 *)&unk_140F13AD0;
  }
  else
  {
    v5 = (_KSEMAPHORE *)&unk_140F13720;
    v6 = &unk_140F13740;
    v7 = (__int64 *)&unk_140F13750;
  }
  result = KeReleaseSemaphoreEx((__int64)v5, 0, 1, a4, 8, &v10);
  if ( !a1 || (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    v9 = 0LL;
    do
    {
      _m_prefetchw(v6);
      result = (unsigned int)_InterlockedOr((volatile signed __int32 *)v6, 1 << v9);
      if ( ((unsigned int)result & (1 << v9)) == 0 )
      {
        result = ExTryQueueWorkItem(&v7[5 * v9], 0x30u);
        if ( (_BYTE)result )
        {
          return result;
        }
        _InterlockedAnd((volatile signed __int32 *)v6, ~(1 << v9));
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < 4 );
  }
  return result;
}
