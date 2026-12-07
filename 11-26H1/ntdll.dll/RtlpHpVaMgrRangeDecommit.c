/*
 * XREFs of RtlpHpVaMgrRangeDecommit
 * Callers:
 *     RtlpHpVaMgrCtxDecommit
 * Callees:
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrRangeCommitProcess
 */

__int64 __fastcall RtlpHpVaMgrRangeDecommit(__int64 a1, _BYTE *a2, unsigned __int64 *a3)
{
  _BYTE *i; // r9
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  for ( i = a2; (*i & 2) != 0; i -= 32 )
  {
    ;
  }
  result = ((unsigned __int64)*(unsigned __int8 *)(a1 + 46) >> 1) & 7;
  v7 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[result];
  if ( (unsigned int)v7 <= 0x100000 )
  {
    v8 = *a3;
    v9 = (__int64 *)(a3 + 1);
    if ( (unsigned int)v7 < 0x10000 )
    {
      v7 = 0x10000LL;
    }
    v10 = (unsigned int)v7;
    v11 = -v7;
    v12 = v11 & (v10 + v8 - 1);
    v13 = v11 & (v8 + *v9);
    if ( v13 <= v12 )
    {
      result = 0LL;
    }
    else
    {
      result = v13 - v12;
    }
    *a3 = v12;
    *v9 = result;
    if ( result )
    {
      if ( (*i & 4) != 0 )
      {
        return RtlpHpEnvFreeVA(
                 (__int64)a3,
                 (__int64)v9,
                 0x4000,
                 (*(unsigned __int8 *)(a1 + 46) >> 1) & 7,
                 *(_QWORD *)(a1 + 32));
      }
      v14 = *(_OWORD *)a3;
      result = RtlpHpVaMgrRangeCommitProcess(a1, (unsigned __int64 *)&v14, 2);
      if ( (_DWORD)result == 2 )
      {
        return RtlpHpEnvFreeVA(
                 (__int64)a3,
                 (__int64)v9,
                 0x4000,
                 (*(unsigned __int8 *)(a1 + 46) >> 1) & 7,
                 *(_QWORD *)(a1 + 32));
      }
    }
  }
  return result;
}
