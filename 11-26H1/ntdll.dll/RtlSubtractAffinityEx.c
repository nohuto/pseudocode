/*
 * XREFs of RtlSubtractAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 */

__int64 __fastcall RtlSubtractAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Count; // r9
  unsigned __int16 v6; // dx
  unsigned int v7; // r8d

  if ( a3 )
  {
    return RtlpSubtractAffinityEx(a1, a2, a3, a3->Size);
  }
  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  v6 = 0;
  v7 = 1;
  while ( v6 < Count )
  {
    if ( (~a2->Bitmap[v6] & a1->Bitmap[v6]) != 0 )
    {
      return v7;
    }
    ++v6;
  }
  while ( v6 < a1->Count )
  {
    if ( a1->Bitmap[v6] )
    {
      return v7;
    }
    ++v6;
  }
  return 0;
}
