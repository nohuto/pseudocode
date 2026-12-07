/*
 * XREFs of ConsumerGetBuffer
 * Callers:
 *     PopRequestWrite
 * Callees:
 *     PopHiberCheckForDebugBreak
 */

unsigned __int64 __fastcall ConsumerGetBuffer(__int64 a1, unsigned int *a2, char a3)
{
  __int64 v6; // rbp
  int v7; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  char v10; // al
  unsigned int v11; // esi
  unsigned __int64 v12; // rcx

  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
  {
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
    }
    while ( *(_DWORD *)(a1 + 24) );
  }
  v6 = *(_QWORD *)(a1 + 16);
  v7 = a3 & 1;
  while ( 1 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = v8 + *a2;
    if ( !v6 && v9 >= *(_QWORD *)(a1 + 32) )
    {
      v9 = *(_QWORD *)(a1 + 32);
    }
    if ( *(_QWORD *)(a1 + 40) >= v9 )
    {
      break;
    }
    v10 = 0;
    if ( v7 )
    {
      goto LABEL_19;
    }
    *(_DWORD *)(a1 + 24) = 0;
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
      if ( v6 )
      {
        v6 = *(_QWORD *)(a1 + 16);
        if ( !v6 )
        {
          break;
        }
      }
    }
    while ( *(_QWORD *)(a1 + 40) < v9 );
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
  v10 = 1;
LABEL_19:
  v11 = v9 - v8;
  *a2 = v11;
  if ( v10 && v11 )
  {
    v12 = *(_QWORD *)a1 + v8 % *(unsigned int *)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v8 + v11;
  }
  else
  {
    v12 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = 0;
  return v12;
}
