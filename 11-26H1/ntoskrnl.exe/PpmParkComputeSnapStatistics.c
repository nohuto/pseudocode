/*
 * XREFs of PpmParkComputeSnapStatistics
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     <none>
 */

char __fastcall PpmParkComputeSnapStatistics(
        int a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4,
        _WORD *a5,
        _BYTE *a6,
        _WORD *a7)
{
  unsigned __int64 v7; // r10
  __int64 v8; // rbx
  int v9; // eax
  int i; // r11d
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // r11
  unsigned __int64 v19; // r8
  __int64 v20; // rax

  v7 = *(_QWORD *)(a4 + 24) - *(_QWORD *)(a4 + 32);
  v8 = a3;
  if ( a1 )
  {
    v7 /= (unsigned int)(a1 + 1);
  }
  if ( !v7 )
  {
    return 0;
  }
  v9 = *(_DWORD *)(a4 + 48);
  for ( i = 0; i < v9; v9 = *(_DWORD *)(a4 + 48) )
  {
    v11 = i++;
    *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8 * v11) = *(_QWORD *)(*(_QWORD *)a4 + 8 * v11)
                                                - *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8 * v11);
  }
  v12 = (unsigned int)(v9 - 1);
  if ( (int)v12 >= 0 )
  {
    v13 = 0LL;
    do
    {
      v13 += *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8 * v12);
      if ( v13 >= v7 - v7 * v8 / 0x64 )
      {
        break;
      }
      v12 = (unsigned int)(v12 - 1);
    }
    while ( (int)v12 >= 0 );
  }
  *a7 = v12;
  v14 = (unsigned int)(*(_DWORD *)(a4 + 48) - 1);
  if ( (int)v14 >= 0 )
  {
    v15 = 0LL;
    do
    {
      v15 += *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8 * v14);
      if ( v15 >= v7 - v7 * a2 / 0x64 )
      {
        break;
      }
      v14 = (unsigned int)(v14 - 1);
    }
    while ( (int)v14 >= 0 );
  }
  *a5 = v14;
  if ( (int)v14 <= 0 )
  {
    LOBYTE(v16) = 0;
  }
  else
  {
    v16 = 100LL * *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8LL * (int)v14) / v7;
  }
  *a6 = v16;
  *(_QWORD *)(a4 + 32) += v7;
  v17 = *(_DWORD *)(a4 + 48);
  *(_QWORD *)(a4 + 40) = v7;
  while ( --v17 >= 0 )
  {
    v18 = *(_QWORD *)(a4 + 8);
    v19 = *(_QWORD *)(*(_QWORD *)(a4 + 16) + 8LL * v17);
    v20 = *(_QWORD *)(v18 + 8LL * v17);
    if ( v19 > v7 )
    {
      *(_QWORD *)(v18 + 8LL * v17) = v20 + v7;
      return 1;
    }
    *(_QWORD *)(v18 + 8LL * v17) = v19 + v20;
    v7 -= v19;
  }
  return 1;
}
