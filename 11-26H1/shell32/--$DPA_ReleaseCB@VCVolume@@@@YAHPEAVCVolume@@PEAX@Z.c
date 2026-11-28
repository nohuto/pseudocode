/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x1805A6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
    CVolume::Release(p, (unsigned int)pData);
  return 1LL;
}
