/*
 * XREFs of RtlpGetCorrelationVectorLastDotPosition
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetCorrelationVectorLastDotPosition(_BYTE *a1, __int64 a2)
{
  int CorrelationVectorBufferLength; // eax
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10
  char v6; // dl
  unsigned int v7; // ecx

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1, a2, 0LL, 0xFFFFFFFFLL);
  if ( CorrelationVectorBufferLength > 0 )
  {
    do
    {
      v6 = *(_BYTE *)(v5 + v3 + 1);
      if ( !v6 )
      {
        break;
      }
      v7 = v3;
      if ( v6 != 46 )
      {
        v7 = v4;
      }
      v3 = (unsigned int)(v3 + 1);
      v4 = v7;
    }
    while ( (int)v3 < CorrelationVectorBufferLength );
  }
  return v4;
}
