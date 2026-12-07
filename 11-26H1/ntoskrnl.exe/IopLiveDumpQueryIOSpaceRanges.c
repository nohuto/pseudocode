/*
 * XREFs of IopLiveDumpQueryIOSpaceRanges
 * Callers:
 *     IopLiveDumpAllocateFromIOSpace
 * Callees:
 *     ExFreePoolWithTag
 *     MmQueryMemoryRanges
 */

__int64 __fastcall IopLiveDumpQueryIOSpaceRanges(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned __int64 i; // rdx
  __int64 v7; // rax
  _QWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-28h]
  _DWORD v10[5]; // [rsp+44h] [rbp-24h] BYREF

  v8[1] = a1;
  *a3 = 0LL;
  memset(v10, 0, sizeof(v10));
  v8[2] = 0LL;
  v8[0] = 0x700000001LL;
  v8[3] = 0x40000000LL;
  v9 = 0x80000000;
  result = MmQueryMemoryRanges(v8);
  if ( (int)result >= 0 )
  {
    v5 = 0LL;
    for ( i = 0LL; i < *(_QWORD *)&v10[1]; v5 += v7 + 1 )
    {
      v7 = *(_DWORD *)(*(_QWORD *)&v10[3] + 8 * i++) & 0x3FFFFFFF;
    }
    if ( *(_QWORD *)&v10[3] )
    {
      ExFreePoolWithTag(*(PVOID *)&v10[3], 0);
    }
    *a3 = v5;
    return 0LL;
  }
  return result;
}
