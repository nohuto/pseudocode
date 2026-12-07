/*
 * XREFs of ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     PpmHeteroDistributeUtility
 *     PpmParkComputeDiff
 *     PpmParkDistributeUtility
 *     PpmParkReportParkedCores
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpXorAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // ax
  struct _KAFFINITY_EX *v5; // rbp
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // di
  unsigned int v10; // r11d
  unsigned __int16 i; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx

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
  v10 = 0;
  a3->Count = v6;
  if ( v6 > a4 )
  {
    a3->Count = a4;
  }
  if ( v7 > a4 )
  {
    v7 = a4;
  }
  if ( v6 > a4 )
  {
    v6 = a4;
  }
  for ( i = 0; i < v7; ++i )
  {
    v12 = a1->Bitmap[i];
    v13 = a2->Bitmap[i];
    a3->Bitmap[i] = v13 ^ v12;
    if ( v12 != v13 )
    {
      v10 = 1;
    }
  }
  while ( i < v6 )
  {
    v14 = v5->Bitmap[i];
    a3->Bitmap[i] = v14;
    if ( v14 )
    {
      v10 = 1;
    }
    ++i;
  }
  a3->Reserved = 0;
  while ( i < a3->Size )
  {
    v15 = i++;
    a3->Bitmap[v15] = 0LL;
  }
  return v10;
}
