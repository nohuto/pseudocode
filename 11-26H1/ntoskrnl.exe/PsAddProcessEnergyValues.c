/*
 * XREFs of PsAddProcessEnergyValues
 * Callers:
 *     PopEtEnergyTrackerUpdateAggregate
 *     PspFoldProcessAccountingIntoJob
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryProcessAccountingInformationCallback
 * Callees:
 *     RtlTimelineBitmapMerge
 */

__int64 __fastcall PsAddProcessEnergyValues(_QWORD *a1, __int64 a2)
{
  _DWORD *v2; // r11
  _DWORD *v3; // r10
  __int64 i; // r8
  _DWORD *v5; // rcx
  __int64 j; // r8
  _DWORD *v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  __int64 k; // rbx
  __int64 v19; // rdx
  __int64 m; // rcx
  __int64 result; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d

  v2 = (_DWORD *)a2;
  a1[8] += *(_QWORD *)(a2 + 64);
  v3 = a1;
  a1[9] += *(_QWORD *)(a2 + 72);
  a1[10] += *(_QWORD *)(a2 + 80);
  a1[11] += *(_QWORD *)(a2 + 88);
  a1[12] += *(_QWORD *)(a2 + 96);
  a1[54] += *(_QWORD *)(a2 + 432);
  for ( i = 0LL; i != 3; ++i )
  {
    v3[2 * i + 27] ^= (v3[2 * i + 27] ^ (v3[2 * i + 27] + *(_DWORD *)(a2 + 8 * i + 108))) & 0x7FFFFFFF;
    v5 = (_DWORD *)a2;
    if ( v3[2 * i + 26] > *(_DWORD *)(a2 + 8 * i + 104) )
    {
      v5 = v3;
    }
    v3[2 * i + 26] = v5[2 * i + 26];
  }
  for ( j = 0LL; j != 5; ++j )
  {
    v7 = (_DWORD *)a2;
    v3[2 * j + 97] ^= ((v3[2 * j + 97] + *(_DWORD *)(a2 + 8 * j + 388)) ^ v3[2 * j + 97]) & 0x7FFFFFFF;
    if ( v3[2 * j + 96] > *(_DWORD *)(a2 + 8 * j + 384) )
    {
      v7 = v3;
    }
    v3[2 * j + 96] = v7[2 * j + 96];
  }
  v8 = *(_DWORD *)(a2 + 128);
  v9 = -1;
  if ( v8 == -1 || (v24 = v3[32], v10 = v24 + v8, ~v8 < v24) )
  {
    v10 = -1;
  }
  v3[32] = v10;
  v11 = v2[33];
  if ( v11 == -1 || (v25 = v3[33], v12 = v25 + v11, ~v11 < v25) )
  {
    v12 = -1;
  }
  v3[33] = v12;
  v13 = v2[34];
  if ( v13 == -1 || (v22 = v3[34], v14 = v22 + v13, ~v13 < v22) )
  {
    v14 = -1;
  }
  v3[34] = v14;
  v15 = v2[106];
  if ( v15 == -1 || (v26 = v3[106], v16 = v26 + v15, ~v15 < v26) )
  {
    v16 = -1;
  }
  v3[106] = v16;
  v17 = v2[107];
  if ( v17 != -1 )
  {
    v23 = v3[107];
    if ( ~v17 >= v23 )
    {
      v9 = v23 + v17;
    }
  }
  v3[107] = v9;
  for ( k = 0LL; k != 14; ++k )
  {
    RtlTimelineBitmapMerge(&v3[2 * k + 68], &v2[2 * k + 68]);
  }
  v19 = 0LL;
  do
  {
    for ( m = 0LL; m != 2; ++m )
    {
      *(_QWORD *)&v3[4 * (unsigned int)v19 + 2 * m] += *(_QWORD *)&v2[4 * (unsigned int)v19 + 2 * m];
      *(_QWORD *)&v3[4 * v19 + 36 + 2 * m] += *(_QWORD *)&v2[4 * v19 + 36 + 2 * m];
      result = *(_QWORD *)&v2[4 * v19 + 52 + 2 * m];
      *(_QWORD *)&v3[4 * v19 + 52 + 2 * m] += result;
    }
    v19 = (unsigned int)(v19 + 1);
  }
  while ( (unsigned int)v19 < 4 );
  return result;
}
