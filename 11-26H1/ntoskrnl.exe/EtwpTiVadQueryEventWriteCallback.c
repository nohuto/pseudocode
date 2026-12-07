/*
 * XREFs of EtwpTiVadQueryEventWriteCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwProviderEnabled
 *     EtwpTiClearBloomFilter
 *     EtwpTiFillVadEventWrite
 *     EtwpTiFreeVad
 *     EtwpTiQueryVad
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall EtwpTiVadQueryEventWriteCallback(unsigned int *P)
{
  int Vad; // ebp
  PVOID Pool2; // rsi
  BOOLEAN v4; // al
  __int64 v5; // rcx
  unsigned int i; // edi
  void *v7; // rcx

  Vad = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)P[13] << 6, 'nsIT');
  if ( Pool2 )
  {
    v4 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x10000000uLL);
    Vad = EtwpTiQueryVad((__int64)Pool2, *((_KPROCESS **)P + 8), *((_QWORD *)P + 9), P[13], v4);
  }
  EtwpTiFillVadEventWrite(
    *((PEVENT_DATA_DESCRIPTOR *)P + 4),
    P[12],
    1,
    (__int64)Pool2,
    Vad,
    P[13],
    *((PCEVENT_DESCRIPTOR *)P + 7));
  for ( i = 0; i < P[13]; ++i )
  {
    if ( _bittest(&Vad, i) )
    {
      EtwpTiFreeVad((__int64)Pool2 + 64 * (unsigned __int64)i);
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  EtwpTiClearBloomFilter(v5, *((_QWORD *)P + 10));
  v7 = (void *)*((_QWORD *)P + 8);
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'iTtE');
  }
  ExFreePoolWithTag(P, 0);
}
