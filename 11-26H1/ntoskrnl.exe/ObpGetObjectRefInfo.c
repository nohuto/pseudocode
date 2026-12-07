/*
 * XREFs of ObpGetObjectRefInfo
 * Callers:
 *     ObpInitializeObjectRefInfo
 *     ObpObjectRefInfoAddTrace
 * Callees:
 *     memmove
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 */

unsigned int *__fastcall ObpGetObjectRefInfo(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rbp
  unsigned int *v3; // rsi
  unsigned int *i; // rbx
  unsigned int *result; // rax
  unsigned int v6; // eax
  unsigned int *v7; // rdi

  v1 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
  v2 = (unsigned int)v1;
  v3 = 0LL;
  for ( i = (unsigned int *)*((_QWORD *)ObpObjectTable + v1); ; i = (unsigned int *)*((_QWORD *)i + 1) )
  {
    if ( !i )
    {
      return i;
    }
    if ( *(_QWORD *)i == a1 )
    {
      break;
    }
    v3 = i;
  }
  v6 = i[9];
  if ( i[8] < v6 )
  {
    return i;
  }
  result = (unsigned int *)ObpTraceAllocateMemory(18LL * (v6 + 512) + 40);
  v7 = result;
  if ( result )
  {
    memmove(result, i, 18LL * i[8] + 40);
    v7[9] += 512;
    if ( v3 )
    {
      *((_QWORD *)v3 + 1) = v7;
    }
    else
    {
      *((_QWORD *)ObpObjectTable + v2) = v7;
    }
    ObpTraceFreeMemory(i);
    return v7;
  }
  return result;
}
