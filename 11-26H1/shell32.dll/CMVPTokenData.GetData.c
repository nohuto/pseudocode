/*
 * XREFs of ?GetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 */

__int64 __fastcall CMVPTokenData::GetData(CMVPTokenData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  a3->tymed = 1;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  return CMVPTokenData::GetDataHere(this, a2, a3);
}
