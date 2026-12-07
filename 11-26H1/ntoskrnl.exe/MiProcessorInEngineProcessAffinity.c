/*
 * XREFs of MiProcessorInEngineProcessAffinity
 * Callers:
 *     MiGetIdleProcessorCount
 *     MiZeroRemainOnProcessor
 * Callees:
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiProcessorInEngineProcessAffinity(__int64 a1, __int64 a2)
{
  _WORD *v2; // rbx
  unsigned int v3; // edi
  __int64 Destination; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_WORD **)(a1 + 120);
  v3 = 0;
  Destination = 0LL;
  while ( v3 < *(_DWORD *)(a1 + 16) )
  {
    if ( v2[4] == *(_WORD *)(a2 + 8) )
    {
      RtlCopyVolatileMemory(&Destination, v2, 8uLL);
      if ( (*(_QWORD *)a2 & Destination) != 0 )
      {
        return 1LL;
      }
    }
    v2 += 8;
    ++v3;
  }
  return 0LL;
}
