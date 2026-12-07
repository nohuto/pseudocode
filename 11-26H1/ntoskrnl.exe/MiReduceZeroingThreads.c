/*
 * XREFs of MiReduceZeroingThreads
 * Callers:
 *     MiBackgroundZeroComplete
 *     MiScheduleZeroPageThreads
 * Callees:
 *     MiActivateBetterZeroEngine
 *     MiDecrementZeroEngineThread
 *     MiEngineAffinity
 *     MiFindReductionContendingThread
 *     MiGetNextEngineType
 *     MiMoveZeroThreadsToOtherCores
 *     MiStartBackgroundZeroTimer
 */

__int64 __fastcall MiReduceZeroingThreads(__int64 a1, __int64 a2, _DWORD *a3)
{
  bool v3; // zf
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 *v9; // rax
  int v10; // r9d
  unsigned int v11; // r12d
  int v12; // r15d
  __int64 v13; // rsi
  _QWORD *ReductionContendingThread; // r8
  unsigned int v16; // edx
  __int64 i; // rcx
  __int64 v18; // rax
  int v19; // eax
  int v20; // r14d
  BOOL v21; // r12d
  int NextEngineType; // esi
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // [rsp+70h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 12) == 0;
  *a3 = *(_DWORD *)a1;
  v6 = a1;
  if ( v3 )
  {
    ++*(_DWORD *)(a1 + 212);
    return 9LL;
  }
  v7 = *(_QWORD *)(a1 + 136);
  v8 = *(_QWORD *)(v7 + 48);
  v26 = v8;
  v9 = MiEngineAffinity(a1);
  if ( v10 )
  {
    v11 = *((_DWORD *)v9 + 2);
    if ( a2 && (unsigned int)MiActivateBetterZeroEngine(a2) )
    {
      return 5LL;
    }
    v12 = 0;
    v13 = 0LL;
    if ( v11 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v6 + 88) + 48 * v13 + 32)
          && *(_DWORD *)(v6 + 12) <= *(_DWORD *)(v6 + 8)
          && (unsigned int)MiMoveZeroThreadsToOtherCores(v6, (unsigned int)v13) )
        {
          v12 = 1;
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v11 );
      if ( v12 )
      {
        return 8LL;
      }
    }
    v8 = v26;
  }
  if ( !a2 )
  {
    return 9LL;
  }
  ReductionContendingThread = 0LL;
  if ( *(_DWORD *)(v6 + 12) <= *(_DWORD *)(v6 + 8) )
  {
    v16 = 0;
    for ( i = 0LL; i != 3; ++i )
    {
      v18 = 504 * i;
      v16 += *(_DWORD *)(v18 + v7 + 244);
    }
    if ( v16 <= 1 )
    {
      return 9LL;
    }
    v19 = *(_DWORD *)(v8 + 17372);
    v20 = 6;
    v21 = v19 != 1;
    v6 = 0LL;
    NextEngineType = (v19 == 1) + 1;
    while ( v20 )
    {
      if ( ((1 << NextEngineType) & v20) != 0 )
      {
        v20 &= ~(1 << NextEngineType);
        v23 = 504LL * NextEngineType;
        if ( *(_DWORD *)(v23 + v7 + 244) )
        {
          v24 = v23 + v7 + 232;
          v25 = v24;
          if ( v6 )
          {
            v25 = v6;
          }
          v6 = v25;
          ReductionContendingThread = MiFindReductionContendingThread(v24, 1);
          if ( ReductionContendingThread )
          {
            v6 = v24;
            goto LABEL_26;
          }
        }
      }
      NextEngineType = MiGetNextEngineType(NextEngineType, v21);
    }
    if ( !v6 )
    {
      v6 = v7 + 232;
    }
  }
LABEL_26:
  *a3 = *(_DWORD *)v6;
  if ( ReductionContendingThread )
  {
    ++*(_DWORD *)(v6 + 296);
  }
  else
  {
    ReductionContendingThread = MiFindReductionContendingThread(v6, 1);
    if ( ReductionContendingThread )
    {
      ++*(_DWORD *)(v6 + 300);
    }
    else
    {
      ReductionContendingThread = MiFindReductionContendingThread(v6, 0);
      if ( !ReductionContendingThread )
      {
        return 9LL;
      }
      ++*(_DWORD *)(v6 + 304);
    }
  }
  if ( (unsigned int)MiDecrementZeroEngineThread((__int64)ReductionContendingThread) )
  {
    MiStartBackgroundZeroTimer(v7);
  }
  return 6LL;
}
