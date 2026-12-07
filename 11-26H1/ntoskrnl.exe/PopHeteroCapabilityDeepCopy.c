/*
 * XREFs of PopHeteroCapabilityDeepCopy
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PopIsSimulatedArchitecturalHeteroPresent
 *     PpmHeteroReinitializeWpsProcessors
 * Callees:
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall PopHeteroCapabilityDeepCopy(__int64 a1, int *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  int v7; // r12d
  void *v8; // rcx
  unsigned int v9; // r14d

  v2 = 0;
  if ( a2 )
  {
    if ( a1 )
    {
      if ( a2 != (int *)a1 )
      {
        v5 = *a2;
        if ( *a2 == *(_DWORD *)a1 )
        {
          v6 = a2[1];
          if ( v6 == *(_DWORD *)(a1 + 4) )
          {
            memmove(*(void **)(a1 + 16), *((const void **)a2 + 2), v5);
            v7 = v5 + 2 * v6;
            memmove(*(void **)(a1 + 24), *((const void **)a2 + 3), 2LL * v6);
            if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
              && *((_BYTE *)a2 + 8)
              && !*(_BYTE *)(a1 + 8) )
            {
              v8 = *(void **)(a1 + 32);
              *(_BYTE *)(a1 + 8) = 1;
              memmove(v8, *((const void **)a2 + 4), 4LL * v5);
              v7 = v5 + 2 * v6 + 8 * v5;
              memmove(*(void **)(a1 + 40), *((const void **)a2 + 5), 4LL * v5);
            }
            v9 = v6 * v5;
            v2 = v7 + 4 * v9;
            memmove((void *)(a1 + 48), a2 + 12, 4LL * v9);
          }
        }
      }
    }
  }
  return v2;
}
