/*
 * XREFs of RtlValidateCorrelationVector
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 *     RtlpGetLastContiguosBase64Position
 *     strncmp
 */

DWORD RtlValidateCorrelationVector(PCORRELATION_VECTOR Vector)
{
  int LastContiguosBase64Position; // ebx
  int CorrelationVectorEndPosition; // esi
  bool v4; // zf
  int v5; // ebx
  int v6; // edx
  __int64 v7; // r8

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(Vector);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v4 = LastContiguosBase64Position == 15;
    goto LABEL_8;
  }
  if ( Vector->Version == 2 )
  {
    v4 = LastContiguosBase64Position == 21;
LABEL_8:
    if ( !v4 )
    {
      return -1073741811;
    }
  }
  v5 = LastContiguosBase64Position + 1;
  if ( Vector->Vector[v5] == 46 )
  {
    if ( v5 >= CorrelationVectorEndPosition )
    {
      return 0;
    }
    while ( Vector->Vector[v5] == 46 )
    {
      ++v5;
      v6 = 0;
      v7 = v5;
      if ( v5 >= CorrelationVectorEndPosition )
      {
        break;
      }
      do
      {
        if ( (unsigned __int8)(Vector->Vector[v5] - 48) > 9u )
        {
          break;
        }
        ++v5;
        ++v6;
      }
      while ( v5 < CorrelationVectorEndPosition );
      if ( !v6 || v6 > 10 || v6 == 10 && strncmp(&Vector->Vector[v7], "2147483647", 0xAuLL) > 0 )
      {
        break;
      }
      if ( v5 >= CorrelationVectorEndPosition )
      {
        return 0;
      }
    }
  }
  return -1073741811;
}
