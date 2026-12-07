/*
 * XREFs of HalpTscAdvSynchToLeader
 * Callers:
 *     HalpTscAdvSynchLeader
 * Callees:
 *     HalpTscAdvSynchCalculateRemoteDelta
 *     HalpTscTraceProcessorSynchronization
 */

__int64 __fastcall HalpTscAdvSynchToLeader(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // esi
  __int64 v11; // rdi
  unsigned int v12; // r15d
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // rdx
  signed __int32 v16[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+20h] [rbp-48h]

  v1 = a1;
  if ( !HalpTscAdjustAvailable )
  {
    *(_QWORD *)(((unsigned __int64)a1 << 7) + TscRequest + 8) = 0LL;
    _InterlockedOr(v16, 0);
    _InterlockedExchange((volatile __int32 *)(((unsigned __int64)a1 << 7) + TscRequest), 1);
    while ( *(_DWORD *)(((unsigned __int64)a1 << 7) + TscRequest) == 1 )
    {
      _mm_pause();
    }
  }
  v2 = HalpTscAdvSynchCalculateRemoteDelta(a1, 0LL);
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !HalpTscAdjustAvailable )
  {
    v4 = 0;
    if ( HalpTscSyncRecalculateSkews )
    {
      v5 = v1 << 7;
      do
      {
        v6 = TscRequest;
        v7 = v3;
        *(_QWORD *)(v5 + TscRequest + 8) = 0LL;
        *(_DWORD *)(v5 + v6 + 4) = 100;
        _InterlockedOr(v16, 0);
        _InterlockedExchange((volatile __int32 *)(v5 + TscRequest), 2);
        while ( *(_DWORD *)(v5 + TscRequest) == 2 )
        {
          _mm_pause();
        }
        v8 = HalpTscAdvSynchCalculateRemoteDelta(v1, 0LL);
        v9 = v2 - v8;
        v2 = v8;
        v3 = v9 / 100;
        if ( v9 / 100 >= v7 )
        {
          v3 = v7;
        }
        ++v4;
      }
      while ( v4 < HalpTscSyncRecalculateSkews );
    }
    *(_DWORD *)(HalpTscSkewOffset + 4 * v1) = v3;
  }
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  do
  {
    if ( !v10 )
    {
      v15 = v1 << 7;
      if ( HalpTscAdjustAvailable )
      {
        v11 = -v2;
        *(_QWORD *)(v15 + TscRequest + 8) = -v2;
        _InterlockedOr(v16, 0);
        _InterlockedExchange((volatile __int32 *)(v15 + TscRequest), 3);
        while ( *(_DWORD *)(v15 + TscRequest) == 3 )
        {
          _mm_pause();
        }
      }
      else
      {
        v11 = v3 - v2;
        *(_QWORD *)(v15 + TscRequest + 8) = v3 - v2;
        _InterlockedOr(v16, 0);
        _InterlockedExchange((volatile __int32 *)(v15 + TscRequest), 1);
        while ( *(_DWORD *)(v15 + TscRequest) == 1 )
        {
          _mm_pause();
        }
      }
    }
    v13 = HalpTscAdvSynchCalculateRemoteDelta(v1, 0LL);
    v2 = v13;
    if ( !v10 )
    {
      LODWORD(v17) = v12;
      HalpTscTraceProcessorSynchronization(KeGetCurrentPrcb()->Number, v1, v13, v11, v17);
    }
    if ( (unsigned __int64)(v2 + 24) <= 0x30 )
    {
      ++v10;
    }
    else
    {
      v10 = 0;
    }
    ++v12;
  }
  while ( v12 < 0x32 && v10 < 2 );
  result = HalpTscWaves;
  *(_DWORD *)(HalpTscWaves + 4 * v1) = v12;
  return result;
}
