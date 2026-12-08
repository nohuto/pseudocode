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
  _BYTE *v2; // rcx
  int LastContiguosBase64Position; // ebx
  int CorrelationVectorEndPosition; // esi
  bool v5; // zf
  int v6; // ebx
  int v7; // edx
  __int64 v8; // r8

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(v2);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v5 = LastContiguosBase64Position == 15;
    goto LABEL_8;
  }
  if ( Vector->Version == 2 )
  {
    v5 = LastContiguosBase64Position == 21;
LABEL_8:
    if ( !v5 )
    {
      return -1073741811;
    }
  }
  v6 = LastContiguosBase64Position + 1;
  if ( Vector->Vector[v6] == 46 )
  {
    if ( v6 >= CorrelationVectorEndPosition )
    {
      return 0;
    }
    while ( Vector->Vector[v6] == 46 )
    {
      ++v6;
      v7 = 0;
      v8 = v6;
      if ( v6 >= CorrelationVectorEndPosition )
      {
        break;
      }
      do
      {
        if ( (unsigned __int8)(Vector->Vector[v6] - 48) > 9u )
        {
          break;
        }
        ++v6;
        ++v7;
      }
      while ( v6 < CorrelationVectorEndPosition );
      if ( !v7 || v7 > 10 || v7 == 10 && strncmp(&Vector->Vector[v8], "2147483647", 0xAuLL) > 0 )
      {
        break;
      }
      if ( v6 >= CorrelationVectorEndPosition )
      {
        return 0;
      }
    }
  }
  return -1073741811;
}
