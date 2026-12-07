/*
 * XREFs of PpmUpdateProcessorIdleAccounting
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmUpdateProcessorIdleAccounting(__int64 *a1, unsigned __int64 a2, char a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r11
  __int64 v9; // r8

  result = *a1;
  v5 = a1[1];
  v6 = *(unsigned int *)(*a1 + 28);
  a1[2] += a2;
  v7 = v6 << 10;
  v8 = v7 + v5;
  *(_QWORD *)(v7 + v5 + 40) += a2;
  if ( a3 )
  {
    ++*(_DWORD *)(v8 + 48);
  }
  else if ( a4 < 0 )
  {
    result = (unsigned int)(*(_DWORD *)(v8 + 52) + 1);
    *(_DWORD *)((v7 | 0x34) + v5) = result;
  }
  else
  {
    v9 = 0LL;
    *(_DWORD *)((v7 | 0x38) + v5) = *(_DWORD *)(v8 + 56) + 1;
    while ( 1 )
    {
      result = (__int64)PpmIdleIntervalLimits;
      if ( a2 < PpmIdleIntervalLimits[3 * v9] )
      {
        break;
      }
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= 0x1A )
      {
        ++*(_DWORD *)(v8 + 60);
        goto LABEL_9;
      }
    }
    result = 32 * ((unsigned int)v9 + 6LL);
    *(_QWORD *)(result + v8 + 40) += a2;
    ++*(_DWORD *)(result + v8 + 64);
    if ( a2 < *(_QWORD *)(result + v8 + 48) )
    {
      *(_QWORD *)(result + v8 + 48) = a2;
    }
    if ( a2 > *(_QWORD *)(result + v8 + 56) )
    {
      *(_QWORD *)(result + v8 + 56) = a2;
    }
LABEL_9:
    if ( a2 < *(_QWORD *)(v8 + 64) )
    {
      *(_QWORD *)(v8 + 64) = a2;
    }
    if ( a2 > *(_QWORD *)(v8 + 72) )
    {
      *(_QWORD *)(v8 + 72) = a2;
    }
  }
  return result;
}
