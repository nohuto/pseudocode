/*
 * XREFs of TxfCompareCachedHandles @ 0x140248160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareCachedHandles(_RTL_AVL_TABLE *a1, char *a2, _WORD *a3)
{
  unsigned __int16 v3; // r9
  int v4; // ecx
  char *v5; // rsi
  char *v6; // rdi
  int v7; // ebx
  unsigned int v8; // eax

  if ( *(_QWORD *)a2 > *(_QWORD *)a3 )
    return 1LL;
  if ( *(_QWORD *)a2 >= *(_QWORD *)a3 )
  {
    v3 = a3[13];
    v4 = *((unsigned __int16 *)a2 + 13);
    if ( !((unsigned __int16)v4 | v3) )
      return 2LL;
    if ( (unsigned __int16)v4 <= v3 )
    {
      if ( (unsigned __int16)v4 >= v3 )
      {
        v5 = a2 + 28;
        if ( a2[24] < 0 )
          v5 = (char *)*((_QWORD *)a2 + 4);
        v6 = (char *)(a3 + 14);
        if ( *((char *)a3 + 24) < 0 )
          v6 = (char *)*((_QWORD *)a3 + 4);
        v7 = 2 * v4;
        v8 = RtlCompareMemory(v5, v6, (unsigned int)(2 * v4));
        if ( v8 != v7 )
          return *(_WORD *)&v5[2 * ((unsigned __int64)v8 >> 1)] > *(_WORD *)&v6[2 * ((unsigned __int64)v8 >> 1)];
        return 2LL;
      }
      return 0LL;
    }
    return 1LL;
  }
  return 0LL;
}
