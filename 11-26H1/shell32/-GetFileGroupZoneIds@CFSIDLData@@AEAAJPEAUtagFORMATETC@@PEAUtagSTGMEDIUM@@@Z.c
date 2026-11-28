/*
 * XREFs of ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F410
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F450 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F9C0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18059DE30 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18059EBDC (-CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileGroupZoneIds(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int Data; // ebx
  IUnknown *pUnkForRelease; // xmm1_8
  struct tagSTGMEDIUM v9; // [rsp+20h] [rbp-38h] BYREF

  memset(&v9, 0, sizeof(v9));
  Data = CIDLDataObj::GetData(this, a2, &v9);
  if ( Data >= 0
    || (Data = CFSIDLData::CreateZoneIdMedium(this, a2->lindex, &v9), Data >= 0)
    && ((int)CIDLDataObj::SetData(this, a2, &v9, 1u) < 0 || (Data = CIDLDataObj::GetData(this, a2, &v9), Data >= 0)) )
  {
    pUnkForRelease = v9.pUnkForRelease;
    *(_OWORD *)&a3->tymed = *(_OWORD *)&v9.tymed;
    a3->pUnkForRelease = pUnkForRelease;
  }
  return (unsigned int)Data;
}
