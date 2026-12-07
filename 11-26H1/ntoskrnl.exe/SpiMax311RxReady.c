/*
 * XREFs of SpiMax311RxReady
 * Callers:
 *     <none>
 * Callees:
 *     SpiMax311BufferRxData
 *     SpiSend16
 */

bool __fastcall SpiMax311RxReady(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int16 v5; // cx

  v3 = a1;
  if ( !a1 || !*a1 )
  {
    return 0;
  }
  while ( 1 )
  {
    v5 = SpiSend16(a1, 0LL, a3);
    if ( v5 >= 0 )
    {
      break;
    }
    SpiMax311BufferRxData(v5);
    a1 = v3;
  }
  return (_DWORD)qword_140E65480 != HIDWORD(qword_140E65480);
}
