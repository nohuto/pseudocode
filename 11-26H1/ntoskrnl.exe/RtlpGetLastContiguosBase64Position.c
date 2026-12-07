/*
 * XREFs of RtlpGetLastContiguosBase64Position
 * Callers:
 *     RtlValidateCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetLastContiguosBase64Position(_BYTE *a1, __int64 a2)
{
  int v2; // ecx
  int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // r10
  int CorrelationVectorBufferLength; // r11d
  __int64 v7; // rdx
  int v8; // eax

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1, a2, 0LL, 0xFFFFFFFFLL);
  while ( v3 < CorrelationVectorBufferLength )
  {
    LOBYTE(v2) = *(_BYTE *)(v5 + v3 + 1);
    if ( !(_BYTE)v2 )
    {
      break;
    }
    if ( (unsigned __int8)(v2 - 43) <= 0x2Fu && (v7 = 0xFFFFFFC07FF1LL, _bittest64(&v7, (unsigned int)(v2 - 43)))
      || (unsigned __int8)(v2 - 97) <= 0x19u )
    {
      v4 = v3++;
    }
    else
    {
      v8 = v3++;
      if ( v4 != v8 )
      {
        return v4;
      }
    }
  }
  return v4;
}
