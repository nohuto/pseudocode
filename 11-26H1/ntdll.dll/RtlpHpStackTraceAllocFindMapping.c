/*
 * XREFs of RtlpHpStackTraceAllocFindMapping
 * Callers:
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceHeapSerialize
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpStackTraceAllocFindMapping(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v4; // r8
  char v5; // cl
  __int64 v6; // r11
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 < 0x20 )
  {
    return 0LL;
  }
  v5 = v2 & 0x1F;
  v4 = 0LL;
  v6 = a2 & (-1LL << (v2 & 0x1F));
  v7 = *(_QWORD *)(a1 + 24)
     + 8LL
     * (((v2 >> 5) - 1) & (37
                         * (37
                          * (37
                           * (37
                            * (37
                             * (37
                              * (37 * (unsigned __int8)(a2 & (-1 << v5))
                               + (unsigned __int8)((unsigned __int16)(a2 & (-1 << v5)) >> 8))
                              + (unsigned __int8)(((unsigned int)a2 & (-1 << v5)) >> 16))
                             + (((unsigned int)a2 & (-1 << v5)) >> 24))
                            + BYTE4(v6))
                           + BYTE5(v6))
                          + BYTE6(v6))
                         + HIBYTE(v6)
                         - 877075889));
  while ( 1 )
  {
    v7 = *(_QWORD *)v7;
    if ( (v7 & 1) != 0 )
    {
      break;
    }
    if ( v6 == ((-1LL << (v2 & 0x1F)) & *(_QWORD *)(v7 + 8)) )
    {
      return v7;
    }
  }
  return v4;
}
