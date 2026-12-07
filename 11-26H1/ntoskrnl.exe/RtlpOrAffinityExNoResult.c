/*
 * XREFs of ?RtlpOrAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 * Callers:
 *     KeOrAffinityEx
 *     KeOrAffinityEx2
 *     RtlOrAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpOrAffinityExNoResult(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  struct _KAFFINITY_EX *v2; // r9
  unsigned __int16 Count; // r10
  unsigned __int16 i; // dx

  v2 = a2;
  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
    v2 = a1;
  }
  for ( i = 0; i < Count; ++i )
  {
    if ( a2->Bitmap[i] | a1->Bitmap[i] )
    {
      return 1LL;
    }
  }
  while ( i < v2->Count )
  {
    if ( v2->Bitmap[i] )
    {
      return 1LL;
    }
    ++i;
  }
  return 0LL;
}
