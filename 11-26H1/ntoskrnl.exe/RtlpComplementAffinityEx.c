/*
 * XREFs of ?RtlpComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 * Callers:
 *     KeComplementAffinityEx
 *     KiForwardTick
 *     KiGetDeepIdleProcessors
 *     PpmParkComputeUnparkMask
 * Callees:
 *     <none>
 */

void __fastcall RtlpComplementAffinityEx(struct _KAFFINITY_EX *a1, unsigned __int16 a2, struct _KAFFINITY_EX *a3)
{
  unsigned __int16 Count; // r9
  __int64 i; // r10
  unsigned int j; // eax

  Count = a3->Count;
  if ( a3->Count > a2 )
  {
    Count = a2;
  }
  for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
  {
    a1->Bitmap[i] = ~a3->Bitmap[i];
  }
  a1->Reserved = 0;
  a1->Count = a2;
  a1->Size = a2;
  for ( j = a2; (unsigned int)i < j; j = a1->Size )
  {
    a1->Bitmap[i] = -1LL;
    i = (unsigned int)(i + 1);
  }
}
