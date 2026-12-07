/*
 * XREFs of RtlpHpVaMgrRangeCleanup
 * Callers:
 *     RtlpHpVaMgrRangeFree
 * Callees:
 *     RtlCSparseBitmapBitsClear
 */

void __fastcall RtlpHpVaMgrRangeCleanup(__int64 a1, char *a2)
{
  char v2; // si
  char *v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rax

  v2 = *a2;
  v3 = a2;
  if ( (*a2 & 4) != 0 )
  {
    v5 = *((_QWORD *)a2 + 3);
  }
  else
  {
    v5 = *((unsigned __int16 *)a2 + 12);
  }
  v6 = *(_QWORD *)(a1 + 24);
  RtlCSparseBitmapBitsClear(
    (const signed __int64 **)(v6 + 32),
    8 * ((unsigned __int64)&a2[-*(_QWORD *)(v6 + 40)] >> *(_DWORD *)(v6 + 24) << *(_DWORD *)(v6 + 24)),
    8LL << *(_DWORD *)(v6 + 24));
  if ( (v2 & 4) == 0 )
  {
    v7 = (unsigned __int64)&v3[32 * v5];
    while ( 1 )
    {
      v3 += 32;
      if ( (unsigned __int64)v3 >= v7 )
      {
        break;
      }
      v8 = *(_QWORD *)(a1 + 24);
      RtlCSparseBitmapBitsClear(
        (const signed __int64 **)(v8 + 32),
        8 * ((unsigned __int64)&v3[-*(_QWORD *)(v8 + 40)] >> *(_DWORD *)(v8 + 24) << *(_DWORD *)(v8 + 24)),
        8LL << *(_DWORD *)(v8 + 24));
    }
  }
}
