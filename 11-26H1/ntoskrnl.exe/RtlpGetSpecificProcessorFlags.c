/*
 * XREFs of RtlpGetSpecificProcessorFlags
 * Callers:
 *     RtlDetectProcessorFeatures
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetSpecificProcessorFlags(unsigned __int8 a1, int a2)
{
  unsigned int v2; // r10d
  __int64 i; // r9

  v2 = 0;
  for ( i = 0LL; *((_DWORD *)&KiCpuTable[1] + 5 * i) != 19; i = (unsigned int)(i + 1) )
  {
    if ( *((_DWORD *)KiCpuTable + 5 * i) == a1 && *((_DWORD *)KiCpuTable + 5 * i + 1) == a2 )
    {
      return *((unsigned int *)&KiCpuTable[2] + 5 * i);
    }
  }
  return v2;
}
