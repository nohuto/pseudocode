/*
 * XREFs of RtlpHpSegSuballocatorFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegPageRangeShrink
 */

__int64 __fastcall RtlpHpSegSuballocatorFree(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v5; // rdx
  char v6; // cl
  unsigned __int64 v7; // rdx

  v3 = *(_QWORD *)a1 & a2;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v3 + 0x10) ^ v3) == a1
    && (v6 = *(_BYTE *)(a1 + 8),
        v7 = v3 + 32 * ((unsigned __int64)(unsigned int)(a2 - v3) >> v6),
        v5 = v7 - 32LL * *(unsigned __int8 *)(v7 + 26),
        (*(_BYTE *)(v5 + 24) & 3) == 3) )
  {
    if ( v3 + ((unsigned int)((v5 - v3) >> 5) << v6) != a2 )
    {
      v5 &= -(__int64)((*(_BYTE *)(v5 + 24) & 0x18) != 0);
    }
  }
  else
  {
    v5 = 0LL;
  }
  return RtlpHpSegPageRangeShrink(a1, v5, v3);
}
