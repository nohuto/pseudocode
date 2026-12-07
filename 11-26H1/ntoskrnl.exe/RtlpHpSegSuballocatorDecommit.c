/*
 * XREFs of RtlpHpSegSuballocatorDecommit
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegPageRangeCommit
 */

__int64 __fastcall RtlpHpSegSuballocatorDecommit(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // r9
  char v7; // cl
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx

  v3 = *(_QWORD *)a1;
  v5 = a2 & *(_QWORD *)a1;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v5 + 0x10) ^ v5) == a1
    && (v7 = *(_BYTE *)(a1 + 8),
        v8 = v5 + 32 * ((unsigned __int64)(unsigned int)(a2 - v5) >> v7),
        v9 = v8 - 32LL * *(unsigned __int8 *)(v8 + 26),
        (*(_BYTE *)(v9 + 24) & 3) == 3) )
  {
    if ( v5 + ((unsigned int)((v9 - v5) >> 5) << v7) != a2 )
    {
      v9 &= -(__int64)((*(_BYTE *)(v9 + 24) & 0x18) != 0);
    }
  }
  else
  {
    v9 = 0LL;
  }
  return RtlpHpSegPageRangeCommit(
           a1,
           v9,
           ((_DWORD)a2
          - ((unsigned int)((v9 - (v9 & v3)) >> 5) << *(_BYTE *)(a1 + 8))
          - ((unsigned int)v9 & (unsigned int)v3)) >> 12,
           -(a3 >> 12),
           0,
           0LL);
}
