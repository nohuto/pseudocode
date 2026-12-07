/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayDeviceData>(CAutoplayDeviceData *p, void *pData)
{
  if ( p )
  {
    CAutoplayDeviceData::Release(p);
  }
  return 1LL;
}
