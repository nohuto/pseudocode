/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0168CCC
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0168ED4 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C0168D9C (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C0169688 (IppInsertMfeUnderLock.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  }
  return v1;
}
