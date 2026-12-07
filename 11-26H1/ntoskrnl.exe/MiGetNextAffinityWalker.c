/*
 * XREFs of MiGetNextAffinityWalker
 * Callers:
 *     MiDoParentWork
 *     MiFindBestZeroingProcessor
 *     MiLaunchChildWorkers
 * Callees:
 *     __security_check_cookie
 *     MiEvaluateProcessorGroups
 */

__int64 __fastcall MiGetNextAffinityWalker(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  ULONG_PTR v4; // rax
  __int64 v5; // rdi
  int v6; // ecx
  int v7; // ebp
  __int64 i; // rcx
  __int64 v9; // rax
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r8
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  unsigned int j; // ecx
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  int v21; // eax
  _OWORD v22[18]; // [rsp+30h] [rbp-158h] BYREF

  if ( !BugCheckParameter2 )
  {
    return 3221226021LL;
  }
  while ( 1 )
  {
    v4 = *(int *)(BugCheckParameter2 + 12);
    if ( (int)v4 >= 3 )
    {
      KeBugCheckEx(0x1Au, 0x6180uLL, BugCheckParameter2, v4, 0LL);
    }
    v5 = 32 * v4;
    v6 = *(_DWORD *)(32 * v4 + BugCheckParameter2 + 284);
    if ( v6 )
    {
      break;
    }
    *(_DWORD *)(BugCheckParameter2 + 12) = v4 + 1;
  }
  *(_DWORD *)(v5 + BugCheckParameter2 + 284) = v6 - 1;
  if ( *(_DWORD *)(BugCheckParameter2 + 12) )
  {
    v7 = *(_DWORD *)(v5 + BugCheckParameter2 + 304);
    for ( i = 0LL; i != 5; ++i )
    {
      v9 = 56 * i;
      *(_DWORD *)((char *)v22 + v9 + 4) = -1;
      *(_DWORD *)((char *)&v22[2] + v9 + 12) = -1;
    }
    do
    {
      MiEvaluateProcessorGroups((__int64)v22, BugCheckParameter2, BugCheckParameter2 + 280 + v5);
      v10 = *(_DWORD *)(v5 + BugCheckParameter2 + 308);
      if ( v10 == -1 )
      {
        break;
      }
      v21 = ++*(_DWORD *)(v5 + BugCheckParameter2 + 304);
      if ( v21 == v10 )
      {
        *(_DWORD *)(v5 + BugCheckParameter2 + 304) = 0;
        v21 = 0;
      }
    }
    while ( DWORD1(v22[0]) == -1 && v21 != v7 );
    v11 = 0;
    v12 = 5;
    while ( v11 < 5 )
    {
      if ( *((_DWORD *)v22 + 14 * v11 + 1) != -1 )
      {
        if ( *(_BYTE *)(BugCheckParameter2 + 9) || ((v11 - 1) & 0xFFFFFFFD) != 0 )
        {
          goto LABEL_17;
        }
        v12 = v11;
      }
      ++v11;
    }
    if ( v12 == 5 )
    {
      return 3221226021LL;
    }
    v11 = v12;
LABEL_17:
    v13 = 56LL * v11;
    v14 = *(_OWORD *)((char *)v22 + v13);
    v15 = *(_OWORD *)((char *)&v22[1] + v13);
    *(_QWORD *)(16LL * *(unsigned int *)((char *)&v22[3] + v13) + *(_QWORD *)(v5 + BugCheckParameter2 + 296)) &= ~*(_QWORD *)((char *)&v22[1] + v13 + 8);
    *(_OWORD *)a2 = v14;
    v16 = *(_OWORD *)((char *)&v22[2] + v13);
    *(_OWORD *)(a2 + 16) = v15;
    *(_QWORD *)&v15 = *(_QWORD *)((char *)&v22[3] + v13);
    *(_OWORD *)(a2 + 32) = v16;
    *(_QWORD *)(a2 + 48) = v15;
  }
  else
  {
    for ( j = 0; j < *(_DWORD *)(v5 + BugCheckParameter2 + 292); ++j )
    {
      v19 = *(_QWORD *)(v5 + BugCheckParameter2 + 296);
      v20 = *(_QWORD *)(v19 + 16LL * j);
      if ( v20 )
      {
        *(_QWORD *)(v19 + 16LL * j) = v20 >> 1;
        return 0LL;
      }
    }
  }
  return 0LL;
}
