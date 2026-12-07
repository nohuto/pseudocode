/*
 * XREFs of ConsumerPeekAndConsumeBuffer
 * Callers:
 *     PopDecompressHiberBlocks
 * Callees:
 *     PopHiberCheckForDebugBreak
 *     PopHiberPeekRangeTable
 */

char *__fastcall ConsumerPeekAndConsumeBuffer(__int64 a1, unsigned int *a2, char a3, __int64 a4, __int64 a5)
{
  char *v5; // r12
  __int64 v9; // r14
  int v10; // ebx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbp
  __int64 v13; // r9
  unsigned __int64 v14; // rsi
  char v15; // al
  unsigned int v16; // esi

  v5 = 0LL;
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
  {
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
    }
    while ( *(_DWORD *)(a1 + 24) );
  }
  v9 = *(_QWORD *)(a1 + 16);
  v10 = a3 & 1;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 40);
    v12 = *(_QWORD *)(a1 + 48);
    v13 = *a2;
    v14 = v13 + v12;
    if ( !v9 && v12 == *(_QWORD *)(a1 + 32) )
    {
      v15 = 0;
      goto LABEL_16;
    }
    if ( v11 >= v14 )
    {
      v5 = (char *)(*(_QWORD *)a1 + v12 % *(unsigned int *)(a1 + 8));
      LODWORD(v13) = PopHiberPeekRangeTable(v5, v13, a5);
      v14 = (unsigned int)v13 + v12;
      if ( v11 >= v14 )
      {
        break;
      }
    }
    v15 = 0;
    v14 = v12 + (unsigned int)v13;
    if ( v10 )
    {
      goto LABEL_16;
    }
    *(_DWORD *)(a1 + 24) = 0;
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
      if ( v9 )
      {
        v9 = *(_QWORD *)(a1 + 16);
        if ( !v9 )
        {
          break;
        }
      }
    }
    while ( *(_QWORD *)(a1 + 48) == v12 && *(_QWORD *)(a1 + 40) < v14 );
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
  v15 = 1;
LABEL_16:
  v16 = v14 - v12;
  *a2 = v16;
  if ( v15 && v16 )
  {
    *(_QWORD *)(a1 + 48) = v12 + v16;
  }
  else
  {
    v5 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = 0;
  return v5;
}
