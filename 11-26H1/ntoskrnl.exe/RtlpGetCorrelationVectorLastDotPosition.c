/*
 * XREFs of RtlpGetCorrelationVectorLastDotPosition
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetCorrelationVectorLastDotPosition(_BYTE *a1)
{
  int CorrelationVectorBufferLength; // eax
  __int64 v2; // r8
  unsigned int v3; // r9d
  __int64 v4; // r10
  char v5; // dl
  unsigned int v6; // ecx

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1);
  if ( CorrelationVectorBufferLength > 0 )
  {
    do
    {
      v5 = *(_BYTE *)(v4 + v2 + 1);
      if ( !v5 )
      {
        break;
      }
      v6 = v2;
      if ( v5 != 46 )
      {
        v6 = v3;
      }
      v2 = (unsigned int)(v2 + 1);
      v3 = v6;
    }
    while ( (int)v2 < CorrelationVectorBufferLength );
  }
  return v3;
}
