/*
 * XREFs of RtlpHpSegSuballocatorCommit
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegPageRangeCommit
 */

__int64 __fastcall RtlpHpSegSuballocatorCommit(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v5; // r9
  __int64 v7; // r10
  char v9; // cl
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v5 = *(_QWORD *)a1;
  v7 = a2 & *(_QWORD *)a1;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v7 + 0x10) ^ v7) == a1
    && (v9 = *(_BYTE *)(a1 + 8),
        v10 = v7 + 32 * ((unsigned __int64)(unsigned int)(a2 - v7) >> v9),
        v11 = v10 - 32LL * *(unsigned __int8 *)(v10 + 26),
        (*(_BYTE *)(v11 + 24) & 3) == 3) )
  {
    if ( v7 + ((unsigned int)((v11 - v7) >> 5) << v9) != a2 )
    {
      v11 &= -(__int64)((*(_BYTE *)(v11 + 24) & 0x18) != 0);
    }
  }
  else
  {
    v11 = 0LL;
  }
  result = RtlpHpSegPageRangeCommit(
             a1,
             v11,
             ((_DWORD)a2
            - ((unsigned int)((v11 - (v11 & v5)) >> 5) << *(_BYTE *)(a1 + 8))
            - ((unsigned int)v11 & (unsigned int)v5)) >> 12,
             a3 >> 12,
             0,
             &v13);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      *a4 = v13 << 12;
    }
  }
  return result;
}
