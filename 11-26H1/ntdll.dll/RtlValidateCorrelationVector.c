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
  _BYTE *v5; // rcx
  int LastContiguosBase64Position; // ebx
  __int64 v7; // rdx
  int CorrelationVectorEndPosition; // esi
  bool v9; // zf
  int v10; // ebx
  int v11; // edx
  __int64 v12; // r8

  if ( !Vector )
  {
    return -1073741811;
  }
  if ( (int)RtlpGetCorrelationVectorBufferLength(Vector, v1, v2) < 0 )
  {
    return -1073741811;
  }
  LastContiguosBase64Position = RtlpGetLastContiguosBase64Position(v5, v4);
  CorrelationVectorEndPosition = RtlpGetCorrelationVectorEndPosition(Vector, v7);
  if ( CorrelationVectorEndPosition < 0 )
  {
    return -1073741811;
  }
  if ( Vector->Version == 1 )
  {
    v9 = LastContiguosBase64Position == 15;
    goto LABEL_8;
  }
  if ( Vector->Version == 2 )
  {
    v9 = LastContiguosBase64Position == 21;
LABEL_8:
    if ( !v9 )
    {
      return -1073741811;
    }
  }
  v10 = LastContiguosBase64Position + 1;
  if ( Vector->Vector[v10] == 46 )
  {
    if ( v10 >= CorrelationVectorEndPosition )
    {
      return 0;
    }
    while ( Vector->Vector[v10] == 46 )
    {
      ++v10;
      v11 = 0;
      v12 = v10;
      if ( v10 >= CorrelationVectorEndPosition )
      {
        break;
      }
      do
      {
        if ( (unsigned __int8)(Vector->Vector[v10] - 48) > 9u )
        {
          break;
        }
        ++v10;
        ++v11;
      }
      while ( v10 < CorrelationVectorEndPosition );
      if ( !v11 || v11 > 10 || v11 == 10 && strncmp(&Vector->Vector[v12], "2147483647", 0xAuLL) > 0 )
      {
        break;
      }
      if ( v10 >= CorrelationVectorEndPosition )
      {
        return 0;
      }
    }
  }
  return -1073741811;
}
