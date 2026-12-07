/*
 * XREFs of ?RtlpOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     RtlOrAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpOrAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // r10
  unsigned __int16 v6; // r11
  struct _KAFFINITY_EX *v7; // rsi
  unsigned int v9; // r9d
  unsigned __int16 i; // dx
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx

  Count = a2->Count;
  v6 = a1->Count;
  v7 = a2;
  if ( a1->Count >= a2->Count )
  {
    v6 = a2->Count;
    v7 = a1;
    Count = a1->Count;
  }
  v9 = 0;
  a3->Size = a4;
  a3->Count = Count;
  if ( Count > a4 )
  {
    a3->Count = a4;
  }
  if ( v6 > a4 )
  {
    v6 = a4;
  }
  if ( Count > a4 )
  {
    Count = a4;
  }
  for ( i = 0; i < v6; ++i )
  {
    v11 = (a2->Bitmap[i] | a1->Bitmap[i]) == 0;
    a3->Bitmap[i] = a2->Bitmap[i] | a1->Bitmap[i];
    if ( !v11 )
    {
      v9 = 1;
    }
  }
  while ( i < Count )
  {
    v12 = v7->Bitmap[i];
    a3->Bitmap[i] = v12;
    if ( v12 )
    {
      v9 = 1;
    }
    ++i;
  }
  a3->Reserved = 0;
  while ( i < a3->Size )
  {
    v13 = i++;
    a3->Bitmap[v13] = 0LL;
  }
  return v9;
}
