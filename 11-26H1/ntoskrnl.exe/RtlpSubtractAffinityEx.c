/*
 * XREFs of ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 * Callers:
 *     KeSubtractAffinityEx
 *     PpmCheckContinueExecution
 *     PpmCheckInitProcessors
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmParkFindSpecificTopologyMask
 *     PpmParkSteerInterrupts
 *     PpmPostProcessMediaBuffering
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpSubtractAffinityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int16 a4)
{
  unsigned __int16 Count; // ax
  unsigned __int16 v5; // r10
  unsigned __int16 v7; // ax
  unsigned int v8; // ebx
  unsigned __int16 v9; // cx
  bool v10; // zf
  __int64 v11; // rdx
  unsigned __int64 v13; // rdx

  Count = a2->Count;
  v5 = a1->Count;
  a3->Size = a4;
  if ( v5 >= Count )
  {
    v5 = Count;
  }
  v7 = a1->Count;
  a3->Count = a1->Count;
  v8 = 0;
  if ( v7 > a4 )
  {
    a3->Count = a4;
  }
  v9 = 0;
  if ( v5 > a4 )
  {
    v5 = a4;
  }
  if ( v5 )
  {
    do
    {
      v10 = (a1->Bitmap[v9] & ~a2->Bitmap[v9]) == 0;
      a3->Bitmap[v9] = a1->Bitmap[v9] & ~a2->Bitmap[v9];
      if ( !v10 )
      {
        v8 = 1;
      }
      ++v9;
    }
    while ( v9 < v5 );
  }
  for ( ; v9 < a3->Count; ++v9 )
  {
    v13 = a1->Bitmap[v9];
    a3->Bitmap[v9] = v13;
    if ( v13 )
    {
      v8 = 1;
    }
  }
  for ( a3->Reserved = 0; v9 < a3->Size; a3->Bitmap[v11] = 0LL )
  {
    v11 = v9++;
  }
  return v8;
}
