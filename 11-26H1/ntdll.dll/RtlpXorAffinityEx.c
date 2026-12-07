/*
 * XREFs of ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     RtlXorAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpXorAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // bx
  struct _KAFFINITY_EX *v5; // rbp
  unsigned __int16 v6; // di
  unsigned int v9; // r11d
  unsigned __int16 i; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx

  Count = a2->Count;
  v5 = a2;
  v6 = a1->Count;
  if ( a1->Count >= a2->Count )
  {
    v6 = a2->Count;
    v5 = a1;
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
    v11 = a1->Bitmap[i];
    v12 = a2->Bitmap[i];
    a3->Bitmap[i] = v12 ^ v11;
    if ( v11 != v12 )
    {
      v9 = 1;
    }
  }
  while ( i < Count )
  {
    v13 = v5->Bitmap[i];
    a3->Bitmap[i] = v13;
    if ( v13 )
    {
      v9 = 1;
    }
    ++i;
  }
  a3->Reserved = 0;
  while ( i < a3->Size )
  {
    v14 = i++;
    a3->Bitmap[v14] = 0LL;
  }
  return v9;
}
