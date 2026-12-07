/*
 * XREFs of MiAddZeroingThread
 * Callers:
 *     MiBackgroundZeroComplete
 *     MiWakeZeroingThreads
 * Callees:
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiFindBestZeroingProcessor
 *     MiFindOptimalEngineToAddThread
 *     MiIncrementZeroEngineThread
 *     MiUnlinkZeroThreadFromActiveDomain
 *     MiZeroRemainOnProcessor
 */

__int64 __fastcall MiAddZeroingThread(__int64 a1, int a2, int a3, int *a4)
{
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // r15
  _QWORD **v10; // rdx
  _QWORD *i; // rcx
  __int64 v12; // rbx
  _QWORD **v13; // rdx
  _QWORD *j; // rcx
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-18h]

  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  result = MiFindOptimalEngineToAddThread(a1, a2, a3, a4, (__int64)&v15);
  if ( !(_DWORD)result )
  {
    v8 = 504LL * *a4;
    v9 = v8 + a1;
    if ( !*(_DWORD *)(v8 + a1 + 232) )
    {
LABEL_3:
      v10 = (_QWORD **)(v8 + a1 + 400);
      for ( i = *v10; i != v10; i = (_QWORD *)*i )
      {
        v12 = (__int64)(i - 20);
        if ( (*(_DWORD *)(i - 4) & 6) == 2 )
        {
          ++*(_DWORD *)(v8 + a1 + 492);
          if ( i != (_QWORD *)160 )
          {
            goto LABEL_16;
          }
          break;
        }
      }
      ++*(_DWORD *)(v8 + a1 + 516);
      return 2LL;
    }
    v13 = (_QWORD **)(v8 + a1 + 400);
    for ( j = *v13; ; j = (_QWORD *)*j )
    {
      if ( j == v13 )
      {
        goto LABEL_3;
      }
      if ( (*((_QWORD *)&v16 + 1) & *(j - 6)) != 0LL && *((_WORD *)j - 20) == (_WORD)v17 )
      {
        v12 = (__int64)(j - 20);
        if ( (*(_DWORD *)(j - 4) & 6) == 2 )
        {
          break;
        }
      }
    }
    ++*(_DWORD *)(v8 + a1 + 496);
    if ( j == (_QWORD *)160 )
    {
      goto LABEL_3;
    }
LABEL_16:
    if ( !(unsigned int)MiZeroRemainOnProcessor(v12, a3) )
    {
      v18 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      MiFindBestZeroingProcessor((__int64)&v15, v9 + 232, a3, 0);
      if ( DWORD2(v17) == 5 )
      {
        ++*(_DWORD *)(v8 + a1 + 516);
        return 2LL;
      }
      if ( *(_QWORD *)(v12 + 176) )
      {
        MiUnlinkZeroThreadFromActiveDomain(v12);
      }
      *(_QWORD *)(v12 + 96) = 0LL;
      *(_WORD *)(v12 + 104) = 0;
      *(_QWORD *)(v12 + 112) = 0LL;
      *(_WORD *)(v12 + 120) = 0;
      MiAssignBackgroundZeroThreadToProcessor(v12, v9 + 232, (__int64)&v15);
    }
    MiIncrementZeroEngineThread(v12, a3);
    return 0LL;
  }
  return result;
}
