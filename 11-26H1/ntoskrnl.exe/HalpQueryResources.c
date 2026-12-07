/*
 * XREFs of HalpQueryResources
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalConvertDeviceIdtToIrql
 *     HalpQueryAcpiResourceRequirements
 */

__int64 __fastcall HalpQueryResources(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v7; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  P = 0LL;
  if ( *(_DWORD *)(v4 + 32) == 129 )
  {
    result = HalpQueryAcpiResourceRequirements(&P, (__int64)a2, (unsigned int)(*(_DWORD *)(v4 + 32) - 129), a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = P;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * *((_DWORD *)P + 9) + 39), 'plaH');
    v9 = Pool2;
    if ( !Pool2 )
    {
      ExFreePoolWithTag(v7, 0);
      return 3221225626LL;
    }
    Pool2[1] = 15;
    *Pool2 = 1;
    v10 = 0LL;
    Pool2[2] = -1;
    Pool2[3] = 65537;
    for ( Pool2[4] = v7[9]; (unsigned int)v10 < v7[9]; *(_QWORD *)&v9[v11 + 8] = -1LL )
    {
      v11 = 5 * v10;
      v12 = 8LL * (unsigned int)v10;
      LOBYTE(v9[v11 + 5]) = BYTE1(v7[v12 + 10]);
      BYTE1(v9[v11 + 5]) = BYTE2(v7[v12 + 10]);
      HIWORD(v9[v11 + 5]) = v7[v12 + 11];
      v10 = (unsigned int)(v10 + 1);
      LOWORD(v9[v11 + 6]) = (unsigned __int8)HalConvertDeviceIdtToIrql(v7[v12 + 12]);
      v9[v11 + 7] = v7[v12 + 12];
      HIWORD(v9[v11 + 6]) = HIWORD(v7[v12 + 14]);
    }
    *a2 = v9;
    ExFreePoolWithTag(v7, 0);
  }
  else if ( *(_DWORD *)(v4 + 32) != 130 && (unsigned int)(*(_DWORD *)(v4 + 32) - 131) >= 2 )
  {
    return 3221225659LL;
  }
  return 0LL;
}
