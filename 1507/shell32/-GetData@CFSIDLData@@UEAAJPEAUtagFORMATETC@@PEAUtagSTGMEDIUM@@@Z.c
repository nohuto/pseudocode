/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802B7DD0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C86C0 (-GetData@CBriefcaseData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803025F0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800157F0 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265CC4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266388 (-_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180266488 (-_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802665DC (-_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266688 (-_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r9
  __int128 v6; // xmm1
  char v7; // r15
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r14
  char *v14; // rax
  STGMEDIUM v16; // [rsp+30h] [rbp-D0h] BYREF
  struct tagFORMATETC v17; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( cfFormat != word_180712592 && cfFormat != word_1807125A8 || (a2->tymed & 1) == 0 )
  {
    if ( cfFormat == word_180712594 && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::_GetNetResourceArray(this, a3);
    }
    else if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::_GetFileAttributes(this, a3);
    }
    else if ( cfFormat == word_180712596 && (a2->tymed & 4) != 0 )
    {
      return (unsigned int)CFSIDLData::_GetFileContents(this, a2->lindex, a3);
    }
    else if ( cfFormat == word_1807125AA && (a2->tymed & 1) != 0 )
    {
      return (unsigned int)CFSIDLData::_GetFileGroupDescriptor(this, a2, a3);
    }
    else
    {
      return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
    }
  }
  v6 = *(_OWORD *)&a2->dwAspect;
  *(_OWORD *)&v17.cfFormat = *(_OWORD *)&a2->cfFormat;
  v17.cfFormat = 15;
  *(_OWORD *)&v17.dwAspect = v6;
  if ( cfFormat == word_1807125A8 || (v7 = 0, cfFormat == 13) )
    v7 = 1;
  dwAspect = v17.dwAspect;
  if ( cfFormat == word_180712592 )
    dwAspect = 2;
  v17.dwAspect = dwAspect;
  HDrop = CFSIDLData::GetHDrop(this, &v17, &v16);
  if ( HDrop >= 0 )
  {
    if ( (unsigned int)DragQueryFileAorW(v16.hBitmap, 0, (char *)pwszSrc, 0x104u, 0, 0) )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( pwszSrc[v11] );
      v12 = v11 + 1;
      if ( is_mul_ok(v12, (v7 != 0) + 1LL) )
      {
        p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
        HDrop = CTGlobalAllocPolicy::Alloc(v10, 64, v12 * ((v7 != 0) + 1LL), &a3->hMetaFilePict);
        if ( HDrop >= 0 )
        {
          v14 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
          if ( v7 )
          {
            StringCchCopyW(v14, v12, (char *)pwszSrc);
          }
          else if ( v12 <= 0x7FFFFFFF )
          {
            SHUnicodeToAnsi(pwszSrc, v14, v12);
          }
          GlobalUnlock(p_hBitmap->hMetaFilePict);
          a3->tymed = 1;
          HDrop = 0;
          a3->pUnkForRelease = 0LL;
        }
      }
      else
      {
        HDrop = -2147024362;
      }
    }
    else
    {
      HDrop = -2147418113;
    }
    ReleaseStgMedium(&v16);
  }
  return (unsigned int)HDrop;
}
