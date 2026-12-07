/*
 * XREFs of MiCanFlushMakeProgress
 * Callers:
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiTrimDelayNeeded
 *     MiUserFault
 *     MiWaitForFreePage
 * Callees:
 *     MiIsStoreVirtualPagefileFull
 */

__int64 __fastcall MiCanFlushMakeProgress(__int64 a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 v5; // r11
  unsigned int v6; // ebp
  __int64 i; // r9
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int16 v10; // ax
  unsigned __int64 v11; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // edx

  v3 = 0LL;
  v5 = a1;
  if ( !a2 )
  {
    v3 = (*(_QWORD *)(a1 + 23248) - *(_QWORD *)(a1 + 23456)) & -(__int64)(*(_QWORD *)(a1 + 23456) < *(_QWORD *)(a1 + 23248));
    if ( v3 >= a3 )
    {
      return 1LL;
    }
  }
  v6 = *(_DWORD *)(a1 + 22296);
  if ( v6 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v6 )
      {
        return 0LL;
      }
      v8 = *(_QWORD *)(v5 + 8 * i + 22304);
      v9 = *(_DWORD *)(v8 + 12);
      v10 = *(_WORD *)(v8 + 172);
      if ( (v10 & 0x40) != 0 )
      {
        if ( MiIsStoreVirtualPagefileFull(v5) )
        {
          continue;
        }
        v14 = *(unsigned int *)(v5 + 1324);
        v15 = *(_DWORD *)v8;
        if ( ((*(_QWORD *)(v5 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL) <= v14 )
        {
          v14 = (*(_QWORD *)(v5 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL;
        }
        if ( (unsigned int)v14 > v15 )
        {
          v9 += v14 - v15;
        }
        v11 = *(_QWORD *)(88LL * (*(_WORD *)(v8 + 172) & 0xF) + v5 + 4624) + *(_QWORD *)(v5 + 4496);
        if ( v11 >= v9 )
        {
          v11 = v9;
        }
      }
      else
      {
        v11 = v9;
        if ( (v10 & 0x10) != 0 )
        {
          v13 = 88LL * (v10 & 0xF);
          if ( *(_QWORD *)(v13 + v5 + 4624) < (unsigned __int64)v9 )
          {
            v11 = *(_QWORD *)(v13 + v5 + 4624);
          }
        }
      }
      v3 += v11;
      if ( v3 >= a3 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
