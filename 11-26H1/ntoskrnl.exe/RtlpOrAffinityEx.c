/*
 * XREFs of ?RtlpOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     KeOrAffinityEx
 *     PpmParkSteerInterrupts
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpOrAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // ax
  struct _KAFFINITY_EX *v5; // rbp
  unsigned __int16 v6; // r10
  unsigned __int16 v7; // r11
  unsigned int v9; // ebx
  unsigned __int16 v10; // cx
  bool v11; // zf
  __int64 v12; // rdx
  unsigned __int64 v14; // rdx

  Count = a1->Count;
  v5 = a2;
  v6 = a2->Count;
  v7 = Count;
  a3->Size = a4;
  if ( Count >= v6 )
  {
    v7 = v6;
    v5 = a1;
    v6 = Count;
  }
  a3->Count = v6;
  v9 = 0;
  if ( v6 > a4 )
  {
    a3->Count = a4;
  }
  v10 = 0;
  if ( v7 > a4 )
  {
    v7 = a4;
  }
  if ( v6 > a4 )
  {
    v6 = a4;
  }
  if ( v7 )
  {
    do
    {
      v11 = (a2->Bitmap[v10] | a1->Bitmap[v10]) == 0;
      a3->Bitmap[v10] = a2->Bitmap[v10] | a1->Bitmap[v10];
      if ( !v11 )
      {
        v9 = 1;
      }
      ++v10;
    }
    while ( v10 < v7 );
  }
  for ( ; v10 < v6; ++v10 )
  {
    v14 = v5->Bitmap[v10];
    a3->Bitmap[v10] = v14;
    if ( v14 )
    {
      v9 = 1;
    }
  }
  for ( a3->Reserved = 0; v10 < a3->Size; a3->Bitmap[v12] = 0LL )
  {
    v12 = v10++;
  }
  return v9;
}
