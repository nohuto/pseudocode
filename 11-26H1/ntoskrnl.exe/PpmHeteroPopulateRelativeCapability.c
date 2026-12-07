/*
 * XREFs of PpmHeteroPopulateRelativeCapability
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     memset_0
 *     PpmEventHeteroCapabilityInitTable
 */

void __fastcall PpmHeteroPopulateRelativeCapability(unsigned int *a1)
{
  unsigned __int16 i; // dx
  size_t v3; // rbx

  for ( i = 0; i < PpmCheckRegistered.Count; ++i )
  {
    if ( PpmCheckRegistered.Bitmap[i] )
    {
      if ( !*((_BYTE *)a1 + 8) && (PpmHeteroHgsVendor != 2 || PpmHeteroInitTableState == 2) )
      {
        v3 = 4LL * *a1;
        memset_0(*((void **)a1 + 4), 0, v3);
        memset_0(*((void **)a1 + 5), 0, v3);
        *((_BYTE *)a1 + 8) = 1;
        PpmEventHeteroCapabilityInitTable((__int64)a1, 0);
      }
      return;
    }
  }
}
