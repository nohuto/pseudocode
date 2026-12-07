/*
 * XREFs of PopEtEnergyTrackerUpdateAggregate
 * Callers:
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopEtAggregateGet
 *     PopEtEnergyValuesDeltaCalculate
 *     PsAddProcessEnergyValues
 */

int *__fastcall PopEtEnergyTrackerUpdateAggregate(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int *result; // rax
  _DWORD *v9; // rbx
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  unsigned __int64 v13; // rdx
  unsigned int v14; // r9d
  __int64 v15; // [rsp+20h] [rbp-208h] BYREF
  __int64 v16; // [rsp+28h] [rbp-200h] BYREF
  _BYTE v17[448]; // [rsp+30h] [rbp-1F8h] BYREF

  v16 = 0LL;
  memset_0(v17, 0, 0x1B8uLL);
  LODWORD(v15) = 0;
  result = PopEtEnergyValuesDeltaCalculate((_QWORD *)(a2 + 48), (_QWORD *)a3, (__int64)v17, (int *)&v15, v15);
  if ( !(_DWORD)v15 )
  {
    PopEtAggregateGet(a1, (unsigned __int8 *)(a2 + 16), &v16);
    v9 = (_DWORD *)v16;
    PsAddProcessEnergyValues((_QWORD *)(v16 + 48), (__int64)v17);
    v10 = *(_DWORD *)(a2 + 492);
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a2 + 492) = v10 | 0x80000000;
      ++v9[125];
    }
    ++v9[122];
    v11 = *(_DWORD *)(a2 + 492);
    *(_DWORD *)(a2 + 492) = v11 ^ ((v11 + 1) ^ v11) & 0x7FFFFFFF;
    if ( ((v11 + 1) & 0x7FFFFFFF) == 1 )
    {
      ++v9[126];
    }
    switch ( a4 )
    {
      case 2:
        ++v9[123];
        break;
      case 3:
        ++v9[124];
        break;
      case 4:
        ++v9[127];
        break;
    }
    if ( (*(_DWORD *)(a3 + 108) & 0x7FFFFFFF) != 0 )
    {
      v9[129] |= 1u;
    }
    if ( (*(_DWORD *)(a3 + 116) & 0x7FFFFFFF) != 0 )
    {
      v9[129] |= 2u;
    }
    v12 = *(_DWORD *)(a1 + 604);
    v13 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710;
    v14 = v13 - v12;
    if ( (int)v13 - *(_DWORD *)(a2 + 496) <= (unsigned int)(v13 - v12) )
    {
      v12 = *(_DWORD *)(a2 + 496);
    }
    result = (int *)((unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias)
                                  / 0x2710)
                   - v12);
    v9[128] += (_DWORD)result;
    if ( v9[128] > v14 )
    {
      v9[128] = v14;
    }
    *(_DWORD *)(a2 + 496) = v13;
  }
  return result;
}
