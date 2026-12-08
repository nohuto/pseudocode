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

__int64 __fastcall HalpQueryResources(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _DWORD *v5; // rbp
  _DWORD *Pool2; // rax
  _DWORD *v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  P = 0LL;
  if ( *(_DWORD *)(v2 + 32) == 129 )
  {
    result = HalpQueryAcpiResourceRequirements(&P);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = P;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(20 * *((_DWORD *)P + 9) + 39), 'plaH');
    v7 = Pool2;
    if ( !Pool2 )
    {
      ExFreePoolWithTag(v5, 0);
      return 3221225626LL;
    }
    Pool2[1] = 15;
    *Pool2 = 1;
    v8 = 0LL;
    Pool2[2] = -1;
    Pool2[3] = 65537;
    for ( Pool2[4] = v5[9]; (unsigned int)v8 < v5[9]; *(_QWORD *)&v7[v9 + 8] = -1LL )
    {
      v9 = 5 * v8;
      v10 = 8LL * (unsigned int)v8;
      LOBYTE(v7[v9 + 5]) = BYTE1(v5[v10 + 10]);
      BYTE1(v7[v9 + 5]) = BYTE2(v5[v10 + 10]);
      HIWORD(v7[v9 + 5]) = v5[v10 + 11];
      v8 = (unsigned int)(v8 + 1);
      LOWORD(v7[v9 + 6]) = (unsigned __int8)HalConvertDeviceIdtToIrql(v5[v10 + 12]);
      v7[v9 + 7] = v5[v10 + 12];
      HIWORD(v7[v9 + 6]) = HIWORD(v5[v10 + 14]);
    }
    *a2 = v7;
    ExFreePoolWithTag(v5, 0);
  }
  else if ( *(_DWORD *)(v2 + 32) != 130 && (unsigned int)(*(_DWORD *)(v2 + 32) - 131) >= 2 )
  {
    return 3221225659LL;
  }
  return 0LL;
}
