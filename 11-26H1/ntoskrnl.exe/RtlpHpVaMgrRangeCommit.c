/*
 * XREFs of RtlpHpVaMgrRangeCommit
 * Callers:
 *     RtlpHpVaMgrCtxCommit
 * Callees:
 *     RtlpHpEnvAllocVA
 *     RtlpHpVaMgrRangeCommitProcess
 */

__int64 __fastcall RtlpHpVaMgrRangeCommit(__int64 a1, _BYTE *a2, __int64 a3, unsigned int a4)
{
  _BYTE *i; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  __int64 result; // rax
  int v13; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+38h] [rbp-60h]
  unsigned __int64 v15[9]; // [rsp+50h] [rbp-48h] BYREF

  for ( i = a2; (*i & 2) != 0; i -= 32 )
  {
    ;
  }
  v8 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[((unsigned __int64)*(unsigned __int8 *)(a1 + 46) >> 1) & 7];
  if ( (unsigned int)v8 <= 0x100000 )
  {
    v9 = *(_QWORD *)a3;
    if ( (unsigned int)v8 < 0x10000 )
    {
      v8 = 0x10000LL;
    }
    v10 = v9 & -(__int64)(unsigned int)v8;
    *(_QWORD *)a3 = v10;
    v11 = (*i & 4) == 0;
    *(_QWORD *)(a3 + 8) = (~(v8 - 1) & (*(_QWORD *)(a3 + 8) + v8 + v9 - 1)) - v10;
    if ( !v11 || (*(_OWORD *)v15 = *(_OWORD *)a3, (unsigned int)RtlpHpVaMgrRangeCommitProcess(a1, v15, 0) == 1) )
    {
      result = RtlpHpEnvAllocVA(
                 (unsigned __int64 *)a3,
                 (__int64 *)(a3 + 8),
                 0LL,
                 `RtlpHpMemoryTypeAllocFlags'::`2'::AllocFlags[((unsigned __int64)*(unsigned __int8 *)(a1 + 46) >> 1) & 7] | 0x1000u,
                 a4,
                 v13,
                 (*(unsigned __int8 *)(a1 + 46) >> 1) & 7,
                 v14,
                 *(unsigned __int8 *)(a1 + 45));
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( (*i & 4) == 0 )
      {
        *(_OWORD *)v15 = *(_OWORD *)a3;
        RtlpHpVaMgrRangeCommitProcess(a1, v15, 1);
      }
    }
  }
  return 0LL;
}
