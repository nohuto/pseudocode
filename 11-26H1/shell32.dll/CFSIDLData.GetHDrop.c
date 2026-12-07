/*
 * XREFs of ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CFSIDLData::GetHDrop(struct IDataObject *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  int Data; // edi
  __int128 v7; // xmm0
  BOOL v8; // r8d
  IUnknown *pUnkForRelease; // xmm0_8
  int v10; // eax
  HBITMAP hBitmap; // rcx
  SIZE_T v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  size_t v15; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r14
  void *v17; // rbx
  const void *v18; // rax
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  struct tagFORMATETC v21; // [rsp+38h] [rbp-28h] BYREF

  memset(&hMem, 0, sizeof(hMem));
  Data = CIDLDataObj::GetData((CIDLDataObj *)this, a2, &hMem);
  if ( Data >= 0
    || (v7 = *(_OWORD *)&a2->cfFormat,
        v8 = a2->dwAspect == 2,
        *(_OWORD *)&v21.dwAspect = *(_OWORD *)&a2->dwAspect,
        v21.tymed = 1,
        *(_OWORD *)&v21.cfFormat = v7,
        Data = CFSIDLData::CreateHDrop(this, &hMem, v8),
        Data >= 0)
    && ((int)CIDLDataObj::SetData((CIDLDataObj *)this, &v21, &hMem, 1u) < 0
     || (Data = CIDLDataObj::GetData((CIDLDataObj *)this, a2, &hMem), Data >= 0)) )
  {
    if ( !a3 )
    {
      Data = -2147024809;
      goto LABEL_13;
    }
    pUnkForRelease = hMem.pUnkForRelease;
    v10 = _mm_cvtsi128_si32(*(__m128i *)&hMem.tymed);
    *(_OWORD *)&a3->tymed = *(_OWORD *)&hMem.tymed;
    a3->pUnkForRelease = pUnkForRelease;
    if ( v10 == 1 )
    {
      hBitmap = hMem.hBitmap;
      a3->pUnkForRelease = 0LL;
      v12 = GlobalSize(hBitmap);
      v15 = v12;
      if ( v12 )
      {
        p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
        Data = CTGlobalAllocPolicy::Alloc(v14, v13, v12, &a3->hMetaFilePict);
        if ( Data >= 0 )
        {
          v17 = GlobalLock(p_hBitmap->hMetaFilePict);
          v18 = GlobalLock(hMem.hBitmap);
          memcpy_0(v17, v18, v15);
          GlobalUnlock(p_hBitmap->hMetaFilePict);
          GlobalUnlock(hMem.hBitmap);
LABEL_13:
          ReleaseStgMedium(&hMem);
          return (unsigned int)Data;
        }
      }
      else
      {
        Data = -2147418113;
      }
      *(_OWORD *)&a3->tymed = 0LL;
      a3->pUnkForRelease = 0LL;
      goto LABEL_13;
    }
  }
  return (unsigned int)Data;
}
