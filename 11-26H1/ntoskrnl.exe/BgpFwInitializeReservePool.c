/*
 * XREFs of BgpFwInitializeReservePool
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryInitialize
 *     BgpFwReservePoolSwap
 * Callees:
 *     RtlClearAllBits
 */

void __fastcall BgpFwInitializeReservePool(__int64 a1, unsigned int a2, unsigned int *a3)
{
  HintIndex = 0;
  qword_140E65210 = a1;
  dword_140E3F0A4 = a2;
  stru_140E65220.SizeOfBitMap = a2;
  stru_140E65220.Buffer = a3;
  if ( a3 )
  {
    RtlClearAllBits(&stru_140E65220);
  }
}
