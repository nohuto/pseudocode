/*
 * XREFs of RtlpLocateXStateChunk
 * Callers:
 *     RtlGetExtendedFeaturesMask
 *     RtlSetExtendedFeaturesMask
 * Callees:
 *     <none>
 */

char *__fastcall RtlpLocateXStateChunk(PCONTEXT_EX a1)
{
  __int64 Offset; // r9

  Offset = a1->XState.Offset;
  if ( a1->All.Offset > (int)Offset
    || (signed __int32)(a1->All.Offset + a1->All.Length) < (signed int)(Offset + a1->XState.Length) )
  {
    return 0LL;
  }
  else
  {
    return (char *)a1 + Offset;
  }
}
