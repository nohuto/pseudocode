/*
 * XREFs of RtlpGetLastContiguosBase64Position
 * Callers:
 *     RtlValidateCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetLastContiguosBase64Position(_BYTE *a1)
{
  int v1; // ecx
  int v2; // r8d
  unsigned int v3; // r9d
  __int64 v4; // r10
  int CorrelationVectorBufferLength; // r11d
  __int64 v6; // rdx
  int v7; // eax

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength((PCORRELATION_VECTOR)a1);
  while ( v2 < CorrelationVectorBufferLength )
  {
    LOBYTE(v1) = *(_BYTE *)(v4 + v2 + 1);
    if ( !(_BYTE)v1 )
    {
      break;
    }
    if ( (unsigned __int8)(v1 - 43) <= 0x2Fu && (v6 = 0xFFFFFFC07FF1LL, _bittest64(&v6, (unsigned int)(v1 - 43)))
      || (unsigned __int8)(v1 - 97) <= 0x19u )
    {
      v3 = v2++;
    }
    else
    {
      v7 = v2++;
      if ( v3 != v7 )
      {
        return v3;
      }
    }
  }
  return v3;
}
