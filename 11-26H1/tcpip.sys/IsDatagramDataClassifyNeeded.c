/*
 * XREFs of IsDatagramDataClassifyNeeded
 * Callers:
 *     WfpAleFastUdpInspection
 *     WfpDatagramDataIndicate
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDatagramDataClassifyNeeded(__int16 a1, __int64 a2)
{
  unsigned __int16 v3; // di

  if ( !a2 )
  {
    return 1LL;
  }
  v3 = 24;
  if ( a1 != 2 )
  {
    v3 = 26;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v3) )
  {
    return 0LL;
  }
  else
  {
    return (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v3, a2 + 32);
  }
}
