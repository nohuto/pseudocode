/*
 * XREFs of ProducerGetBuffer
 * Callers:
 *     PopCountDataAsProduced
 *     PopRequestRead
 * Callees:
 *     PopHiberCheckForDebugBreak
 */

unsigned __int64 __fastcall ProducerGetBuffer(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 result; // rax

  v4 = a2;
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
  {
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
    }
    while ( *(_DWORD *)(a1 + 24) );
  }
  v6 = a3 & 1;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    if ( (unsigned int)v4 <= (unsigned int)*(_QWORD *)(a1 + 56) + *(_DWORD *)(a1 + 8) - (_DWORD)v7 )
    {
      break;
    }
    if ( v6 )
    {
      result = 0LL;
      goto LABEL_16;
    }
    *(_DWORD *)(a1 + 24) = 0;
    do
    {
      do
      {
        _mm_pause();
        PopHiberCheckForDebugBreak();
        v8 = *(_QWORD *)(a1 + 32);
        v9 = *(_QWORD *)(a1 + 56);
      }
      while ( v9 > v8 );
    }
    while ( (unsigned int)v4 > (int)v9 + *(_DWORD *)(a1 + 8) - (int)v8 );
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
    {
      do
      {
        _mm_pause();
        PopHiberCheckForDebugBreak();
      }
      while ( *(_DWORD *)(a1 + 24) );
    }
  }
  result = *(_QWORD *)a1 + v7 % *(unsigned int *)(a1 + 8);
  *(_QWORD *)(a1 + 32) = v7 + v4;
LABEL_16:
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
