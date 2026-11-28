/*
 * XREFs of ?_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802665DC
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800154A0 (-SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800157F0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266168 (-_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::_GetFileGroupDescriptor(
        CFSIDLData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int Data; // ebx
  IUnknown *pUnkForRelease; // xmm1_8
  struct tagSTGMEDIUM v9; // [rsp+20h] [rbp-38h] BYREF

  Data = CIDLDataObj::GetData(this, a2, &v9);
  if ( Data >= 0 )
    goto LABEL_6;
  Data = CFSIDLData::_CreateFileGroupDescriptor(this, &v9);
  if ( Data >= 0 )
  {
    if ( (int)CIDLDataObj::SetData((STGMEDIUM *)this, a2, &v9, 1u) >= 0 )
      Data = CIDLDataObj::GetData(this, a2, &v9);
    if ( Data >= 0 )
    {
LABEL_6:
      pUnkForRelease = v9.pUnkForRelease;
      *(_OWORD *)&a3->tymed = *(_OWORD *)&v9.tymed;
      a3->pUnkForRelease = pUnkForRelease;
    }
  }
  return (unsigned int)Data;
}
