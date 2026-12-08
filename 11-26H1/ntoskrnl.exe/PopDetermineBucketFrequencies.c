/*
 * XREFs of PopDetermineBucketFrequencies
 * Callers:
 *     PopRegisterEnergyEstimation
 * Callees:
 *     __report_rangecheckfailure
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 */

__int64 PopDetermineBucketFrequencies()
{
  unsigned int v0; // esi
  unsigned int i; // eax
  __int64 Prcb; // rax
  __int64 v3; // r11
  __int64 v4; // rcx
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // edx
  unsigned int j; // r10d
  unsigned int v9; // r8d
  _BOOL8 v10; // rcx
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  __int64 v14; // r9
  unsigned int v15; // r12d
  __int64 v16; // r13
  unsigned int v17; // r15d
  int v18; // ecx
  unsigned int v19; // r15d
  int v20; // r11d
  int v21; // edi
  int v22; // edx
  __int64 k; // rcx
  __int64 v24; // r10
  unsigned int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r11
  __int64 result; // rax
  _DWORD v29[4]; // [rsp+20h] [rbp-38h]
  __int128 v30; // [rsp+30h] [rbp-28h] BYREF
  __int64 v31; // [rsp+40h] [rbp-18h]
  _BYTE v33[8]; // [rsp+A8h] [rbp+50h]
  unsigned int v34; // [rsp+B0h] [rbp+58h] BYREF
  int v35; // [rsp+B8h] [rbp+60h]

  v31 = 0LL;
  v30 = 0LL;
  v34 = 0;
  v0 = *(_DWORD *)PpmComputeEnergyData;
  for ( i = 0; i < v0; ++i )
  {
    *(&v35 + i) = 10000;
    v29[i] = 0;
    v29[i + 2] = 0;
    v33[i] = 1;
    if ( i >= 2 )
    {
LABEL_18:
      _report_rangecheckfailure();
    }
    v33[i + 6] = 0;
  }
  *((_QWORD *)&v30 + 1) = qword_140E0B598[0];
  *(_QWORD *)&v30 = PpmPerfStatesRegistered;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v34, (unsigned __int16 **)&v30) )
  {
    Prcb = KeGetPrcb(v34);
    v3 = *(_QWORD *)(Prcb + 35392);
    v4 = (unsigned int)(*(_DWORD *)PpmComputeEnergyData - 1);
    v5 = *(_DWORD *)(v3 + 456);
    if ( (unsigned int)*(unsigned __int8 *)(Prcb + 35488) < *(_DWORD *)PpmComputeEnergyData )
    {
      v4 = *(unsigned __int8 *)(Prcb + 35488);
    }
    v33[v4 + 6] = 1;
    v6 = *(_DWORD *)(v3 + 468) * v5 / 0x64;
    v7 = *(_DWORD *)(v3 + 460) * v5 / 0x64;
    if ( v6 < *(&v35 + (unsigned int)v4) )
    {
      *(&v35 + (unsigned int)v4) = v6;
    }
    if ( v7 > v29[(unsigned int)v4] )
    {
      v29[(unsigned int)v4] = v7;
    }
    if ( v5 > v29[(unsigned int)v4 + 2] )
    {
      v29[(unsigned int)v4 + 2] = v5;
    }
    if ( !*(_BYTE *)(v3 + 504) )
    {
      if ( (unsigned int)v4 >= 2 )
      {
        goto LABEL_18;
      }
      v33[(unsigned int)v4] = 0;
    }
  }
  for ( j = 0; j < v0; ++j )
  {
    if ( v33[j + 6] )
    {
      v9 = v29[j];
      v10 = v33[j] == 0;
      if ( v9 >= 0x2710 )
      {
        v9 = 10000;
        LODWORD(v10) = 1;
        if ( v29[j + 2] < 0x2710u )
        {
          v9 = v29[j + 2];
        }
      }
      v11 = *(&v35 + j) * *(&v35 + j);
      v12 = v9 * v9 - v11;
      if ( v10 )
      {
        v12 = 4 * v12 / 3;
      }
      v13 = 0;
      v14 = PpmComputeEnergyData + 56LL * j;
      do
      {
        v15 = v13 + 1;
        v16 = v13;
        v17 = v13 + 1;
        v18 = 10000;
        v19 = v11 + ((v12 * v17) >> 2);
        *(_DWORD *)(v14 + 4 * v16 + 48) = v19 - (v12 >> 3);
        if ( v19 < 0x5F5E100 )
        {
          v20 = 0;
          v21 = 20;
          do
          {
            if ( v18 == v20 || !v21 )
            {
              break;
            }
            --v21;
            v20 = v18;
            v22 = v19 - v18 * v18;
            if ( v22 <= 0 )
            {
              if ( v22 < 0 )
              {
                v22 -= v18;
              }
            }
            else
            {
              v22 += v18;
            }
            v18 += v22 / (2 * v18);
          }
          while ( v18 );
        }
        *(_DWORD *)(v14 + 4 * v16 + 32) = v18;
        v13 = v15;
      }
      while ( v15 < 4 );
      if ( *(_DWORD *)(v14 + 60) > 0x64u )
      {
        for ( k = 0LL; k != 4; ++k )
        {
          *(_DWORD *)(v14 + 4 * k + 48) = (unsigned int)(100 * *(_DWORD *)(v14 + 4 * k + 48)) / *(_DWORD *)(v14 + 60);
        }
      }
    }
  }
  *((_QWORD *)&v30 + 1) = qword_140E0B598[0];
  *(_QWORD *)&v30 = PpmPerfStatesRegistered;
  LOWORD(v31) = 0;
  while ( 1 )
  {
    result = KeEnumerateNextProcessor(&v34, (unsigned __int16 **)&v30);
    if ( (_DWORD)result )
    {
      break;
    }
    v24 = KeGetPrcb(v34);
    v25 = *(_DWORD *)PpmComputeEnergyData - 1;
    if ( (unsigned int)*(unsigned __int8 *)(v24 + 35488) < *(_DWORD *)PpmComputeEnergyData )
    {
      v25 = *(unsigned __int8 *)(v24 + 35488);
    }
    v26 = 0LL;
    v27 = PpmComputeEnergyData + 56LL * v25;
    do
    {
      *(_WORD *)(v24 + 2 * v26 + 35604) = (unsigned int)(100 * *(_DWORD *)(v27 + 4 * v26 + 32))
                                        / *(_DWORD *)(*(_QWORD *)(v24 + 35392) + 456LL);
      ++v26;
    }
    while ( v26 != 4 );
  }
  return result;
}
