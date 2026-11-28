/*
 * XREFs of ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043A130
 * Callers:
 *     ?GetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043A100 (-GetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18043CC18 (-_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CMVPTokenData::GetDataHere(CMVPTokenData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  unsigned int v3; // r9d

  v3 = -2147221404;
  if ( (!a2->tymed || (a2->tymed & 1) != 0) && a2->cfFormat == stru_180724098.cfFormat )
    return (unsigned int)CMVPTokenData::_GetDataAsUnicodeText(this, a2, a3);
  return v3;
}
