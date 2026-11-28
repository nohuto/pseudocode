/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180266010
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802B8DA0 (-QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1802C9710 (-QueryGetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180303E90 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18021B7B0 (-QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266388 (-_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266688 (-_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x1802668C4 (-_HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 */

__int64 __fastcall CFSIDLData::QueryGetData(CFSIDLData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) != 0 )
  {
    cfFormat = a2->cfFormat;
    if ( a2->cfFormat == 15 || cfFormat == word_180712592 || cfFormat == word_1807125A8 )
    {
      result = 0LL;
      goto LABEL_14;
    }
    if ( cfFormat == g_cfFileAttributes )
    {
      result = CFSIDLData::_GetFileAttributes(this, 0LL);
      goto LABEL_14;
    }
    if ( cfFormat == word_180712594 )
    {
      result = CFSIDLData::_GetNetResourceArray(this, 0LL);
      goto LABEL_14;
    }
    if ( cfFormat == word_1807125AA )
    {
      result = CFSIDLData::_HasFolder(this, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
          return 0LL;
        goto LABEL_15;
      }
LABEL_14:
      if ( (_DWORD)result != 1 )
        return result;
    }
  }
LABEL_15:
  if ( (a2->tymed & 4) == 0 || a2->cfFormat != word_180712596 )
    return CIDLDataObj::QueryGetData(this, a2);
  result = CFSIDLData::_HasFolder(this, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
