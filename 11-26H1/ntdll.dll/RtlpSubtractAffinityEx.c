/*
 * XREFs of ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     RtlSubtractAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpSubtractAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // r10
  unsigned int v8; // r9d
  unsigned __int16 v9; // ax
  unsigned __int16 i; // dx
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx

  Count = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    Count = a2->Count;
  }
  v8 = 0;
  a3->Size = a4;
  v9 = a1->Count;
  a3->Count = a1->Count;
  if ( v9 > a4 )
  {
    a3->Count = a4;
  }
  if ( Count > a4 )
  {
    Count = a4;
  }
  for ( i = 0; i < Count; ++i )
  {
    v11 = (a1->Bitmap[i] & ~a2->Bitmap[i]) == 0;
    a3->Bitmap[i] = a1->Bitmap[i] & ~a2->Bitmap[i];
    if ( !v11 )
    {
      v8 = 1;
    }
  }
  while ( i < a3->Count )
  {
    v12 = a1->Bitmap[i];
    a3->Bitmap[i] = v12;
    if ( v12 )
    {
      v8 = 1;
    }
    ++i;
  }
  a3->Reserved = 0;
  while ( i < a3->Size )
  {
    v13 = i++;
    a3->Bitmap[v13] = 0LL;
  }
  return v8;
}
