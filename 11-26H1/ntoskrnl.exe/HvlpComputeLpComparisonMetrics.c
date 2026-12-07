/*
 * XREFs of HvlpComputeLpComparisonMetrics
 * Callers:
 *     HvlpSelectLpSet
 *     HvlpSelectVpSet
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlpComputeLpComparisonMetrics(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  unsigned int v4; // r8d
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  int v11; // r12d
  __int64 result; // rax
  int v13; // r13d
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v18; // [rsp+68h] [rbp+10h] BYREF
  int i; // [rsp+70h] [rbp+18h]

  v3 = a3;
  v4 = a1;
  v18 = 0;
  v6 = 0;
  v7 = 5 * v3;
  *(_DWORD *)(a2 + 8 * v7 + 16) = 0;
  *(_QWORD *)(a2 + 8 * v7 + 24) = 0LL;
  *(_DWORD *)(a2 + 8 * v7 + 20) = -1;
  *(_QWORD *)(a2 + 8 * v7 + 32) = 0LL;
  v8 = *(_DWORD *)(a2 + 40 * v3 + 4);
  v9 = -KeGetCurrentPrcb()->LogicalProcessorsPerCore;
  v10 = -(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor);
  v11 = v10 & v8;
  result = v8 >> 4;
  v13 = v9 & *(_DWORD *)(a2 + 40 * v3 + 4);
  v14 = (unsigned __int16)result;
  for ( i = (unsigned __int16)result; v6 < v4; ++v6 )
  {
    if ( v6 != (_DWORD)v3 )
    {
      result = *(unsigned __int16 *)(a2 + 40 * v3 + 8);
      if ( *(_WORD *)(a2 + 40LL * v6 + 8) == (_WORD)result && v6 < (unsigned int)v3 )
      {
        ++*(_DWORD *)(a2 + 40 * v3 + 36);
      }
      if ( *(_BYTE *)(a2 + 40LL * v6 + 1) )
      {
        if ( *(_WORD *)(a2 + 40LL * v6 + 12) == *(_WORD *)(a2 + 40 * v3 + 12) )
        {
          ++*(_DWORD *)(a2 + 40 * v3 + 16);
        }
        if ( (v10 & *(_DWORD *)(a2 + 40LL * v6 + 4)) == v11 )
        {
          ++*(_DWORD *)(a2 + 40 * v3 + 24);
        }
        if ( (v9 & *(_DWORD *)(a2 + 40LL * v6 + 4)) == v13 )
        {
          ++*(_DWORD *)(a2 + 40 * v3 + 28);
        }
        result = (unsigned __int16)(*(_DWORD *)(a2 + 40LL * v6 + 4) >> 4);
        if ( (_DWORD)result == v14 )
        {
          ++*(_DWORD *)(a2 + 40 * v3 + 32);
        }
        v15 = *(unsigned __int16 *)(a2 + 40LL * v6 + 10);
        v16 = *(unsigned __int16 *)(a2 + 40 * v3 + 10);
        if ( (_WORD)v15 == (_WORD)v16
          || (result = HvlpQueryNodeDistance) == 0
          || (result = guard_dispatch_icall_no_overrides(v16, v15, &v18), v4 = a1, (int)result < 0) )
        {
          v14 = i;
        }
        else
        {
          result = v18;
          v14 = i;
          if ( v18 < *(_DWORD *)(a2 + 40 * v3 + 20) )
          {
            *(_DWORD *)(a2 + 40 * v3 + 20) = v18;
          }
        }
      }
    }
  }
  return result;
}
