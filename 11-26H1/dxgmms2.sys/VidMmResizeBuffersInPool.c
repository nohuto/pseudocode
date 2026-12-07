/*
 * XREFs of VidMmResizeBuffersInPool
 * Callers:
 *     <none>
 * Callees:
 *     AddDmaBufferToPool
 *     DxgkLogInternalTriageEvent
 *     RemoveDmaBufferFromPool
 */

__int64 __fastcall VidMmResizeBuffersInPool(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // ebp
  unsigned int i; // esi
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  v8 = -1073741811;
  if ( a2 < *(_DWORD *)(a1 + 48) || a3 < *(_DWORD *)(a1 + 60) || a4 < *(_DWORD *)(a1 + 72) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2739;
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"Trying to resize DMA buffer to be smaller than starting size.\n",
      2739LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    if ( a2 == *(_DWORD *)(a1 + 44) && a3 == *(_DWORD *)(a1 + 56) && a4 == *(_DWORD *)(a1 + 68) )
    {
      return 0LL;
    }
    for ( i = 0; i < 2; ++i )
    {
      v8 = AddDmaBufferToPool(a1, a2, a3, a4);
      if ( v8 < 0 )
      {
        if ( i )
        {
          v11 = i;
          do
          {
            RemoveDmaBufferFromPool((_QWORD *)a1, *(unsigned int **)(a1 + 88));
            --v11;
          }
          while ( v11 );
        }
        return (unsigned int)v8;
      }
    }
    if ( v8 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 96);
      *(_DWORD *)(a1 + 44) = a2;
      *(_DWORD *)(a1 + 56) = a3;
      *(_DWORD *)(a1 + 68) = a4;
      do
      {
        while ( 1 )
        {
          v13 = v12;
          v14 = (unsigned int *)v12;
          v12 = *(_QWORD *)(v12 + 8);
          if ( *(_DWORD *)(v13 + 36) == *(_DWORD *)(a1 + 44)
            && *(_DWORD *)(v13 + 40) == *(_DWORD *)(a1 + 56)
            && *(_DWORD *)(v13 + 44) == *(_DWORD *)(a1 + 68) )
          {
            break;
          }
          if ( *(_BYTE *)(v13 + 24) )
          {
            *(_BYTE *)(v13 + 25) = 1;
          }
          else
          {
            RemoveDmaBufferFromPool((_QWORD *)a1, v14);
          }
        }
      }
      while ( *(_BYTE *)(v13 + 25) );
    }
  }
  return (unsigned int)v8;
}
