/*
 * XREFs of RtlStdReleaseStackTrace
 * Callers:
 *     RtlInitializeResource
 *     RtlLogStackBackTraceEx
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlReleaseStackTrace
 * Callees:
 *     RtlpInterlockedPushEntrySList
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 */

void __fastcall RtlStdReleaseStackTrace(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v7; // r9d
  __int64 v8; // rbp
  _RTL_SRWLOCK *v9; // r14
  __int16 v10; // dx
  _QWORD *i; // rcx

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v7 = *(unsigned __int16 *)(a2 + 14);
  if ( (_WORD)v7 )
  {
    do
    {
      v4 += *(_DWORD *)(a2 + 8 * v5 + 16);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v7 );
  }
  v8 = 16LL * (v4 % *(_DWORD *)(a1 + 720));
  v9 = (_RTL_SRWLOCK *)(a1 + v8);
  RtlpStdLockAcquire((_RTL_SRWLOCK *)(a1 + v8 + 736));
  v10 = *(_WORD *)(a2 + 8);
  if ( (v10 & 0x7FF) != 0x7FF )
  {
    *(_WORD *)(a2 + 8) = v10 ^ ((v10 - 1) ^ v10) & 0x7FF;
    if ( ((v10 - 1) & 0x7FF) == 0 )
    {
      for ( i = (_QWORD *)(v8 + a1 + 728); *i; i = (_QWORD *)*i )
      {
        if ( *i == a2 )
        {
          *i = *(_QWORD *)a2;
          goto LABEL_13;
        }
      }
      __debugbreak();
LABEL_13:
      v3 = 1;
    }
  }
  RtlpStdLockRelease(v9 + 92);
  if ( v3 )
  {
    RtlpInterlockedPushEntrySList(
      (__int128 *)(a1 + 16 * (((unsigned __int64)*(unsigned __int16 *)(a2 + 8) >> 11) + 13)),
      (_QWORD *)(a2 + 16));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 196), 1u);
  }
}
