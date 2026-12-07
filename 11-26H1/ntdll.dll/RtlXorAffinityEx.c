/*
 * XREFs of RtlXorAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 */

__int64 __fastcall RtlXorAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  struct _KAFFINITY_EX *v5; // r9
  unsigned __int16 Count; // bx
  unsigned __int16 v7; // dx
  unsigned int v8; // r8d

  if ( a3 )
  {
    return RtlpXorAffinityEx(a1, a2, a3, a3->Size);
  }
  v5 = a2;
  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
    v5 = a1;
  }
  v7 = 0;
  v8 = 1;
  while ( v7 < Count )
  {
    if ( a1->Bitmap[v7] != a2->Bitmap[v7] )
    {
      return v8;
    }
    ++v7;
  }
  while ( v7 < v5->Count )
  {
    if ( v5->Bitmap[v7] )
    {
      return v8;
    }
    ++v7;
  }
  return 0;
}
