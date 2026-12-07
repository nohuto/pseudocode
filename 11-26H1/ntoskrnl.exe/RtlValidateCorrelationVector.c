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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rdx
  int LastContiguosBase64Position; // ebx
  __int64 v6; // rdx
  int CorrelationVectorEndPosition; // esi
  bool v8; // zf
  int v9; // ebx
  int v10; // edx
  __int64 v11; // r8

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector, v1, v2) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(Vector, v4);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector, v6);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v8 = LastContiguosBase64Position == 15;
    goto LABEL_8;
  }
  if ( Vector->Version == 2 )
  {
    v8 = LastContiguosBase64Position == 21;
LABEL_8:
    if ( !v8 )
    {
      return -1073741811;
    }
  }
  v9 = LastContiguosBase64Position + 1;
  if ( Vector->Vector[v9] == 46 )
  {
    if ( v9 >= CorrelationVectorEndPosition )
    {
      return 0;
    }
    while ( Vector->Vector[v9] == 46 )
    {
      ++v9;
      v10 = 0;
      v11 = v9;
      if ( v9 >= CorrelationVectorEndPosition )
      {
        break;
      }
      do
      {
        if ( (unsigned __int8)(Vector->Vector[v9] - 48) > 9u )
        {
          break;
        }
        ++v9;
        ++v10;
      }
      while ( v9 < CorrelationVectorEndPosition );
      if ( !v10 || v10 > 10 || v10 == 10 && strncmp(&Vector->Vector[v11], "2147483647", 0xAuLL) > 0 )
      {
        break;
      }
      if ( v9 >= CorrelationVectorEndPosition )
      {
        return 0;
      }
    }
  }
  return -1073741811;
}
