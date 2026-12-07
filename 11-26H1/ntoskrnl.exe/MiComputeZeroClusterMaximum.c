/*
 * XREFs of MiComputeZeroClusterMaximum
 * Callers:
 *     MiDetermineThreadFaultCluster
 *     MiExpandSharedZeroCluster
 *     MiGetClusterPage
 *     MiResolvePrivateZeroFault
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeZeroClusterMaximum(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned int v14; // eax
  __int64 v15; // r12
  int i; // r15d
  unsigned int j; // r10d
  unsigned __int64 result; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8

  v7 = (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL * *(_QWORD *)(a1 + 24)) >> 12)
     + (((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL * *(_QWORD *)(a1 + 24)) & 0xFFFuLL)
       + *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL * *(_QWORD *)(a1 + 24) + 8)
       + 4095LL) >> 12)
     - (a2 >> 12);
  if ( a4 )
  {
    v8 = *(unsigned int *)(a4 + 28);
    if ( v7 > (v8 | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) - (a2 >> 12) + 1 )
    {
      v7 = (v8 | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) - (a2 >> 12) + 1;
    }
  }
  v9 = *(unsigned __int16 *)(a3 + 174);
  v10 = 20000LL;
  v11 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + v9);
  if ( v11[2300] <= 0x4E20uLL || v11[2300] >> 1 <= 0x2710uLL )
  {
    v12 = 5000LL;
  }
  else
  {
    if ( v11[2300] > 0x4E20uLL )
    {
      v10 = v11[2300];
    }
    v12 = v10 >> 2;
  }
  v13 = v11[2808];
  if ( v13 < v12 )
  {
    v14 = 0;
    v15 = v11[2];
    while ( v14 < (unsigned __int16)KeNumberNodes )
    {
      for ( i = 0; i <= 1; ++i )
      {
        for ( j = 0; j < dword_140E2DB4C; ++j )
        {
          v13 += *(unsigned __int16 *)(*(_QWORD *)(v15 + 8LL * i + 13856) + 16LL * j);
          if ( v13 >= v12 )
          {
            goto LABEL_17;
          }
        }
      }
      v15 += 56320LL;
      ++v14;
    }
    return 1LL;
  }
LABEL_17:
  if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
  {
    v22 = *(_QWORD *)(a3 + 136);
    v23 = *(_QWORD *)(a3 + 128);
    if ( v22 >= v23 )
    {
      return 1LL;
    }
    if ( v22 + v7 > v23 )
    {
      v7 = v23 - v22;
    }
  }
  if ( *(_BYTE *)a1 == 1 )
  {
    v19 = (unsigned __int64)(v11 + 456);
    v20 = v11[426] + v11[410];
    if ( v11 + 456 < &v11[11 * ((*(_DWORD *)(a1 + 80) >> 3) & 7u) + 467] )
    {
      do
      {
        v21 = *(_QWORD *)(v19 + 16);
        v19 += 88LL;
        v20 += v21;
      }
      while ( v19 < (unsigned __int64)&v11[11 * ((*(_DWORD *)(a1 + 80) >> 3) & 7u) + 467] );
    }
    if ( v7 > v20 )
    {
      v7 = v20;
    }
  }
  if ( !v7 )
  {
    v7 = 1LL;
  }
  result = 512 - ((((a2 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF);
  if ( v7 <= result )
  {
    return v7;
  }
  return result;
}
