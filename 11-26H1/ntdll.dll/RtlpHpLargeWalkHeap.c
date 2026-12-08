/*
 * XREFs of RtlpHpLargeWalkHeap
 * Callers:
 *     RtlpHpHeapWalk
 * Callees:
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeAllocReport
 */

__int64 __fastcall RtlpHpLargeWalkHeap(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 *v2; // r11
  __int64 v3; // r10
  unsigned __int64 v4; // rdx
  __int64 *v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *Metadata; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rdx

  v2 = a2;
  v3 = a1;
  v4 = *a2;
  if ( v4 )
  {
    Metadata = (_QWORD *)RtlpHpLargeAllocGetMetadata(a1, v4);
    v7 = 0LL;
    if ( Metadata )
    {
      v10 = (_QWORD *)*Metadata;
      if ( *Metadata || (v10 = (_QWORD *)Metadata[1]) != 0LL )
      {
        Metadata = v10;
      }
      else
      {
        while ( Metadata )
        {
          if ( Metadata == *(_QWORD **)(v3 + 72) )
          {
            return 2147483674LL;
          }
          v11 = Metadata[2] & 0xFFFFFFFFFFFFFFFCuLL;
          v12 = *(_QWORD **)(v11 + 8);
          if ( Metadata != v12 && v12 )
          {
            Metadata = *(_QWORD **)(v11 + 8);
            break;
          }
          Metadata = (_QWORD *)(Metadata[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
      }
      v7 = (__int64)Metadata;
    }
  }
  else
  {
    v5 = (__int64 *)(a1 + 72);
    if ( (*(_BYTE *)(v3 + 80) & 1) != 0 )
    {
      v7 = *v5;
      if ( !*v5 )
      {
        return 2147483674LL;
      }
      v6 = (unsigned __int64)v5 ^ v7;
    }
    else
    {
      v6 = *v5;
      v7 = *v5;
    }
    if ( !v6 )
    {
      return 2147483674LL;
    }
  }
  RtlpHpLargeAllocReport(v3, v7, (__int64)v2);
  return 0LL;
}
