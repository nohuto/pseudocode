/*
 * XREFs of SpiMax311BufferRxData
 * Callers:
 *     SpiMax311PutByte
 *     SpiMax311RxReady
 *     SpiMax311TxEmpty
 * Callees:
 *     <none>
 */

__int64 __fastcall SpiMax311BufferRxData(__int16 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)qword_140E65480;
  v2 = ((_WORD)qword_140E65480 + 1) & 0x3FF;
  if ( v2 != HIDWORD(qword_140E65480) )
  {
    word_140E6548A[(unsigned int)qword_140E65480] = a1;
    LODWORD(qword_140E65480) = v2;
  }
  return result;
}
